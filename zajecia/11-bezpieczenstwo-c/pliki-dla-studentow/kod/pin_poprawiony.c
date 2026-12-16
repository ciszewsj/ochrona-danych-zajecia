/* pin_poprawiony.c - naprawa programu pin.c (B, zadanie 2, krok 3).
 * Uzupelnij miejsca TODO. Reszta programu jest gotowa.
 *
 * TODO 2.3a: zapisz ponizej jawne reguly wejscia, ktore sprawdza parsuj_pin:
 * ile cyfr, czy wolno znak + lub -, spacje i inne biale znaki, inne znaki, zakres wartosci.
 */
#include <errno.h>
#include <stdbool.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

#define TAJNY_PIN 1234L

/* Zwraca true i zapisuje wartosc w *pin tylko dla wejscia zgodnego z regulami. */
static bool parsuj_pin(const char *tekst, long *pin)
{
    /* TODO 2.3b: sprawdz reguly, ktorych strtol sam nie egzekwuje: dlugosc 1-4 i same cyfry 0-9.
     * strtol pomija spacje na poczatku i przyjmuje znak + lub -, a sscanf z "%u" tez przyjal " -1".
     * Przydatne: strlen oraz strspn(tekst, "0123456789") - liczba poczatkowych znakow z tego zbioru. */
    /* TODO 2.3c: przelicz tekst funkcja strtol(tekst, &koniec, 10), gdzie koniec to char *.
     * Wczesniej ustaw errno = 0.
     * Potem sprawdz trzy rzeczy: errno (ERANGE oznacza przekroczenie zakresu long),
     * wskaznik koniec (czy przeczytano cale wejscie, czyli czy *koniec to NUL)
     * i zakres wartosci z Twoich regul. Wynik zapisz w *pin i zwroc true tylko dla poprawnego wejscia. */
    (void)tekst;
    *pin = 0;
    return false;
}

int main(int argc, char *argv[])
{
    long pin;
    bool poprawny;

    if (argc != 2) {
        printf("Uzycie: %s PIN\n", argv[0]);
        return 2;
    }
    /* Bledny format to osobny wynik z osobnym kodem wyjscia: nie staje sie ani sukcesem, ani "PIN bledny". */
    if (!parsuj_pin(argv[1], &pin)) {
        printf("Niepoprawny format PIN\n");
        return 3;
    }
    /* Decyzja w osobnej zmiennej logicznej. W pin.c sukces oznaczala wartosc -1 w zmiennej z danymi. */
    poprawny = (pin == TAJNY_PIN);
    printf(poprawny ? "PIN poprawny\n" : "PIN bledny\n");
    return poprawny ? 0 : 1;
}
