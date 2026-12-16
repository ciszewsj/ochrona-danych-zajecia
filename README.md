# ochrona-danych-zajecia

Materiały dla studentów do laboratoriów z ochrony danych.

Przygotowanie do zajęć 6–11 (w obu wariantach 11) opiera się na samowystarczalnych materiałach A: objaśnieniach, przykładach i samokontroli. Materiały B oraz środowiska i dane służą do pracy na zajęciach. Prowadzący wcześniej przygotowuje stanowiska.

Do zajęć 5–11 każdy katalog `pliki-dla-studentow/` zawiera `PRZEWODNIK.md`: cele, test gotowości, wskazówki i punkty kontrolne. Raport pozostaje do jednej strony; pełne dowody można umieścić w repozytorium i wskazać je w raporcie. W zadaniach dodatkowych nie ma wymagań na pełne 3 pkt.

## Laboratorium 2 - Kryptografia historyczna

- [A - przygotowanie do zajęć](zajecia/02-kryptografia-historyczna/A-przygotowanie.txt)
- [B - polecenia (PDF)](zajecia/02-kryptografia-historyczna/B-polecenia.pdf) · [wersja Markdown](zajecia/02-kryptografia-historyczna/B-polecenia.md)
- [Prezentacja (PDF)](zajecia/02-kryptografia-historyczna/Ochrona_danych_Lab_2_Kryptografia_historyczna.pdf)
- Pliki wejściowe: [cezar.bin](zajecia/02-kryptografia-historyczna/pliki-dla-studentow/cezar.bin), [tekst_pl.txt](zajecia/02-kryptografia-historyczna/pliki-dla-studentow/tekst_pl.txt), [rc4.bin](zajecia/02-kryptografia-historyczna/pliki-dla-studentow/rc4.bin).

## Laboratorium 3 - Szyfrowanie blokowe

- [A - przygotowanie do zajęć](zajecia/03-szyfrowanie-blokowe/A-przygotowanie.txt)
- [B - polecenia (PDF)](zajecia/03-szyfrowanie-blokowe/B-polecenia.pdf) · [wersja Markdown](zajecia/03-szyfrowanie-blokowe/B-polecenia.md)
- [Prezentacja (PDF)](zajecia/03-szyfrowanie-blokowe/Ochrona_danych_Lab_3_Szyfrowanie_blokowe.pdf)
- Pliki wejściowe: [wiadomosc.txt](zajecia/03-szyfrowanie-blokowe/pliki-dla-studentow/wiadomosc.txt), [slaby_ecb.bin](zajecia/03-szyfrowanie-blokowe/pliki-dla-studentow/slaby_ecb.bin).
- Trzy zadania; cały kod piszesz samodzielnie w dowolnym języku z użyciem biblioteki kryptograficznej. Kod umieszczasz na GitHubie. Oddajesz tylko jeden raport TXT, PDF albo MD do jednej strony, z linkiem do repozytorium i commitem.

## Laboratorium 4 - Funkcje skrótu

- [A - przygotowanie do zajęć](zajecia/04-funkcje-skrotu/A-przygotowanie.txt)
- [B - polecenia (PDF)](zajecia/04-funkcje-skrotu/B-polecenia.pdf) · [wersja Markdown](zajecia/04-funkcje-skrotu/B-polecenia.md)
- [Prezentacja (PDF)](zajecia/04-funkcje-skrotu/Ochrona_danych_Lab_4_Funkcje_skrotu.pdf)
- Pliki wejściowe: [katalog pliki-dla-studentow](zajecia/04-funkcje-skrotu/pliki-dla-studentow/) - SHA256SUMS.txt z katalogiem dokumenty/, hasla.txt, oryginal.txt, zmieniony.txt.
- Zakres na 2 × 45 minut: około 70 minut kodowania. Pomiary PBKDF2 i wyszukiwanie wszystkich par kolizyjnych są dodatkowe; raport i porządkowanie repozytorium można dokończyć po zajęciach.
- Trzy zadania; cały kod piszesz samodzielnie w dowolnym języku z użyciem biblioteki kryptograficznej. Kod umieszczasz na GitHubie. Oddajesz tylko jeden raport TXT, PDF albo MD do jednej strony, z linkiem do repozytorium i commitem.
- Pliki czytaj binarnie. Przy klonowaniu końce wierszy LF zostają zachowane, więc sumy kontrolne się zgadzają.

## Laboratorium 5 - Bezpieczeństwo serwera WWW

- [A - przygotowanie do zajęć](zajecia/05-bezpieczenstwo-serwera-www/A-przygotowanie.txt)
- [B - polecenia (PDF)](zajecia/05-bezpieczenstwo-serwera-www/B-polecenia.pdf) · [wersja Markdown](zajecia/05-bezpieczenstwo-serwera-www/B-polecenia.md)
- [Prezentacja (PDF)](zajecia/05-bezpieczenstwo-serwera-www/Ochrona_danych_Lab_5_Bezpieczenstwo_serwera_WWW.pdf)
- [Środowisko i dane](zajecia/05-bezpieczenstwo-serwera-www/pliki-dla-studentow/) · [uruchomienie przed zajęciami](zajecia/05-bezpieczenstwo-serwera-www/pliki-dla-studentow/START.md)
- Trzy zadania po 1 pkt: dostęp do katalogów, logowanie HTTP Basic i uprawnienia CGI. 90 minut, w tym 15 minut na raport i oddanie. Własna konfiguracja i kod w repozytorium GitHub.
- **Oddajesz do końca zajęć jeden plik raportu w formacie tekstowym, np. TXT, MD lub PDF z tekstem. Nazwa pliku jest dowolna.** Raport do jednej strony, z linkiem do repozytorium i commitem.

## Laboratorium 6 - Cross-Site Scripting

- [A - przygotowanie do zajęć](zajecia/06-xss/A-przygotowanie.txt)
- [B - polecenia (PDF)](zajecia/06-xss/B-polecenia.pdf) · [wersja Markdown](zajecia/06-xss/B-polecenia.md)
- [Prezentacja (PDF)](zajecia/06-xss/Ochrona_danych_Lab_6_XSS.pdf)
- [Środowisko i aplikacja](zajecia/06-xss/pliki-dla-studentow/) · [uruchomienie na zajęciach](zajecia/06-xss/pliki-dla-studentow/START.md)
- Trzy zadania po 1 pkt: XSS odbity, XSS zapisany z przejęciem sesji, naprawa z Content Security Policy. 90 minut, w tym 15 minut na raport i oddanie. Poprawiona aplikacja w repozytorium GitHub.
- **Oddajesz do końca zajęć jeden plik raportu w formacie tekstowym, np. TXT, MD lub PDF z tekstem. Nazwa pliku jest dowolna.** Raport do jednej strony, z linkiem do repozytorium i commitem.

## Laboratorium 7 - SQL Injection i Code Injection

- [A - przygotowanie do zajęć](zajecia/07-injection/A-przygotowanie.txt)
- [B - polecenia (PDF)](zajecia/07-injection/B-polecenia.pdf) · [wersja Markdown](zajecia/07-injection/B-polecenia.md)
- [Prezentacja (PDF)](zajecia/07-injection/Ochrona_danych_Lab_7_Injection.pdf)
- [Środowisko i aplikacja](zajecia/07-injection/pliki-dla-studentow/) · [uruchomienie na zajęciach](zajecia/07-injection/pliki-dla-studentow/START.md)
- Trzy zadania po 1 pkt: SQL Injection, zapytania z parametrami i Code Injection w kalkulatorze. 90 minut, w tym 15 minut na raport i oddanie. Poprawiona aplikacja w repozytorium GitHub.
- **Oddajesz do końca zajęć jeden plik raportu w formacie tekstowym, np. TXT, MD lub PDF z tekstem. Nazwa pliku jest dowolna.** Raport do jednej strony, z linkiem do repozytorium i commitem.

## Laboratorium 8 - RSA i podpis cyfrowy

- [A - przygotowanie do zajęć](zajecia/08-rsa/A-przygotowanie.txt)
- [B - polecenia (PDF)](zajecia/08-rsa/B-polecenia.pdf) · [wersja Markdown](zajecia/08-rsa/B-polecenia.md)
- [Prezentacja (PDF)](zajecia/08-rsa/Ochrona_danych_Lab_8_RSA.pdf)
- Pliki wejściowe: [katalog pliki-dla-studentow](zajecia/08-rsa/pliki-dla-studentow/) - male_rsa.txt, dokumenty/ z podpisami, klucze PEM i paczka.bin.
- Trzy zadania po 1 pkt: RSA na małych liczbach, podpisy RSA-PSS i szyfrowanie hybrydowe. Dowolny język. 90 minut, w tym 15 minut na raport i oddanie. Kod, podpis i zaszyfrowana odpowiedź w repozytorium GitHub, bez kluczy prywatnych.
- **Oddajesz do końca zajęć jeden plik raportu w formacie tekstowym, np. TXT, MD lub PDF z tekstem. Nazwa pliku jest dowolna.** Raport do jednej strony, z linkiem do repozytorium i commitem.
- Pliki czytaj binarnie. Podpisy dotyczą dokładnych bajtów dokumentów.

## Laboratorium 9 - CA, TLS i mTLS

- [A - przygotowanie do zajęć](zajecia/09-ca-tls-mtls/A-przygotowanie.txt)
- [B - polecenia (PDF)](zajecia/09-ca-tls-mtls/B-polecenia.pdf) · [wersja Markdown](zajecia/09-ca-tls-mtls/B-polecenia.md)
- [Prezentacja (PDF)](zajecia/09-ca-tls-mtls/Ochrona_danych_Lab_9_CA_TLS_mTLS.pdf)
- [Środowisko](zajecia/09-ca-tls-mtls/pliki-dla-studentow/) · [uruchomienie na zajęciach](zajecia/09-ca-tls-mtls/pliki-dla-studentow/START.md)
- Trzy zadania po 1 pkt: lokalny urząd certyfikacji, HTTPS w Apache i wzajemne uwierzytelnienie certyfikatem klienta. 90 minut, w tym 15 minut na raport i oddanie. Konfiguracja i certyfikaty w repozytorium GitHub, bez kluczy prywatnych.
- **Oddajesz do końca zajęć jeden plik raportu w formacie tekstowym, np. TXT, MD lub PDF z tekstem. Nazwa pliku jest dowolna.** Raport do jednej strony, z linkiem do repozytorium i commitem.

## Laboratorium 10 - Szyfrowanie równoległe

- [A - przygotowanie do zajęć](zajecia/10-szyfrowanie-rownolegle/A-przygotowanie.txt)
- [B - polecenia (PDF)](zajecia/10-szyfrowanie-rownolegle/B-polecenia.pdf) · [wersja Markdown](zajecia/10-szyfrowanie-rownolegle/B-polecenia.md)
- [Prezentacja (PDF)](zajecia/10-szyfrowanie-rownolegle/Ochrona_danych_Lab_10_Szyfrowanie_rownolegle.pdf)
- Pliki wejściowe: [dane.bin](zajecia/10-szyfrowanie-rownolegle/pliki-dla-studentow/dane.bin), [cbc.bin](zajecia/10-szyfrowanie-rownolegle/pliki-dla-studentow/cbc.bin).
- Trzy zadania po 1 pkt: ECB równolegle, równoległe deszyfrowanie CBC oraz CTR z pomiarem kosztu równoległości. Dowolny język. 90 minut, w tym 15 minut na raport i oddanie. Kod w repozytorium GitHub.
- **Oddajesz do końca zajęć jeden plik raportu w formacie tekstowym, np. TXT, MD lub PDF z tekstem. Nazwa pliku jest dowolna.** Raport do jednej strony, z linkiem do repozytorium i commitem.

## Laboratorium 11 - do wyboru: wariant 1 albo wariant 2

Laboratorium 11 ma dwa warianty do wyboru: **wariant 1 - bezpieczeństwo programów w języku C** albo **wariant 2 - bezpieczeństwo sieci neuronowych**. Wybierasz jeden wariant i wykonujesz w nim wszystkie trzy zadania; zadań z obu wariantów nie łączysz. Przygotuj się z materiału A wybranego wariantu i podaj wariant w raporcie. Punktacja w obu wariantach jest taka sama: 3 × 1 pkt.

### Wariant 1 - Bezpieczeństwo programów w języku C

- [A - przygotowanie do zajęć](zajecia/11-bezpieczenstwo-c/A-przygotowanie.txt)
- [B - polecenia (PDF)](zajecia/11-bezpieczenstwo-c/B-polecenia.pdf) · [wersja Markdown](zajecia/11-bezpieczenstwo-c/B-polecenia.md)
- [Prezentacja (PDF)](zajecia/11-bezpieczenstwo-c/Ochrona_danych_Lab_11_Bezpieczenstwo_C.pdf)
- [Środowisko i programy](zajecia/11-bezpieczenstwo-c/pliki-dla-studentow/) · [uruchomienie na zajęciach](zajecia/11-bezpieczenstwo-c/pliki-dla-studentow/START.md)
- Trzy zadania po 1 pkt: przepełnienie bufora i terminator NUL, błędy typów przy parsowaniu liczb oraz wykrywanie błędów sterty sanityzerami i ostrzeżeniami. 90 minut, w tym 15 minut na raport. Poprawki wpisujesz w przygotowane szkielety z miejscami TODO, a skrypt `testy.sh` uruchamia wejścia z poleceń. Poprawione programy w repozytorium GitHub.
- **Oddajesz do piątku 18 grudnia jeden plik PDF z raportem. Nazwa pliku jest dowolna.** Raport do jednej strony, z wybranym wariantem, linkiem do repozytorium i commitem.

### Wariant 2 - Bezpieczeństwo sieci neuronowych

- [A - przygotowanie do zajęć](zajecia/11-bezpieczenstwo-sieci-neuronowych/A-przygotowanie.txt)
- [B - polecenia (PDF)](zajecia/11-bezpieczenstwo-sieci-neuronowych/B-polecenia.pdf) · [wersja Markdown](zajecia/11-bezpieczenstwo-sieci-neuronowych/B-polecenia.md)
- [Prezentacja (PDF)](zajecia/11-bezpieczenstwo-sieci-neuronowych/Ochrona_danych_Lab_11_Bezpieczenstwo_sieci_neuronowych.pdf)
- [Środowisko i dane](zajecia/11-bezpieczenstwo-sieci-neuronowych/pliki-dla-studentow/) · [uruchomienie na zajęciach](zajecia/11-bezpieczenstwo-sieci-neuronowych/pliki-dla-studentow/START.md)
- Trzy zadania po 1 pkt: przykłady antagonistyczne dla sieci rozpoznającej obrazy oraz bezpośredni i pośredni prompt injection w aplikacji z lokalnym modelem językowym. 90 minut, w tym 15 minut na raport. Uzupełniasz szkielety programów w Pythonie (miejsca TODO); klient modelu i wczytanie danych są gotowe. Kod w repozytorium GitHub.
- **Oddajesz do piątku 18 grudnia jeden plik PDF z raportem. Nazwa pliku jest dowolna.** Raport do jednej strony, z wybranym wariantem, linkiem do repozytorium i commitem.
- Prowadzący przygotowuje na stanowiskach obraz z PyTorch i model językowy; przygotowanie studenta opisuje materiał A.

Pobierz repozytorium przez **Code → Download ZIP** lub sklonuj je. Szczegółowe zasady wykonania i oddania zadań znajdują się w poleceniach B.
