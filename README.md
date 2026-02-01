# 🎮 Projekt Zgadnij Liczbę!

Klasyczna gra logiczna napisana w języku **C++**, w której gracz ma za zadanie odgadnąć wylosowaną przez komputer liczbę. Gra posiada system poziomów trudności, ranking TOP 5 oraz tryb wyzwania (limit prób).

## 🚀 Funkcje Gry

* **Trzy Poziomy Trudności:**
    * **Łatwy:** Liczby od 1 do 10. (Idealny na rozgrzewkę)
    * **Średni:** Liczby od 1 do 100.
    * **Trudny:** Liczby od 1 do 250.
* **Tryb Wyzwania:** Możliwość ustawienia maksymalnej liczby prób (zakład).
* **Dynamiczne Komunikaty:** System losuje różne wiadomości podpowiadające (np. "Za nisko! Celuj wyżej"), aby urozmaicić rozgrywkę.
* **Statystyki (TOP 5):** Gra zapisuje najlepsze wyniki (najmniejsza liczba prób) w pliku `scores.txt` z podziałem na poziomy trudności.
* **Odporność na błędy:** Program obsługuje błędne dane wejściowe (np. litery zamiast cyfr).

## 🛠️ Wymagania

Do uruchomienia gry potrzebujesz:
* Kompilatora C++ (np. GCC, MinGW, Clang lub MSVC).
* Systemu operacyjnego Windows (kod używa komendy `system("cls")` do czyszczenia ekranu).

## 📦 Instalacja i Uruchomienie

1.  **Sklonuj repozytorium:**
    ```bash
    git clone [https://github.com/blesny/ZgadnijLiczbe.git](https://github.com/blesny/ZgadnijLiczbe.git)
    cd ZgadnijLiczbe
    ```

2.  **Skompiluj program:**
    Używając g++:
    ```bash
    g++ main.cpp -o ZgadnijLiczbe.exe
    ```

3.  **Uruchom grę:**
    ```bash
    ./ZgadnijLiczbe.exe
    ```

## 📝 Jak grać?

1.  Po uruchomieniu wybierz **opcję 1**, aby rozpocząć grę.
2.  Wybierz poziom trudności (1-3).
3.  Zdecyduj, czy chcesz grać z limitem prób (**T/N**).
4.  Wpisuj swoje typy. Program podpowie Ci, czy szukana liczba jest większa, czy mniejsza.
5.  Po wygranej wpisz swój nick, aby zapisać się w rankingu!
