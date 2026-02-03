#include <iostream>
#include <cstdlib>
#include <ctime>
#include <string>
#include <fstream>
#include <vector>
#include <sstream>
#include <algorithm>
int main()
{


	srand(static_cast<unsigned int>(time(NULL)));// Inicjalizacja generatora liczb losowych
	int option = 0;
	int attemps = 1;
	int maxAttempts = 0;
	std::string nick;
	do {
		std::ifstream testFile("scores.txt");
		bool fileExists = false;
		if (testFile.is_open()) {
			if (testFile.peek() != EOF) {
				fileExists = true;
			}
			testFile.close();
		}
		std::cout << "=====================================\n\n";
		std::cout << "	Witamy w grze\n	Zgadnij Liczbe\n";
		std::cout << "\n";

		std::cout << "=====================================\n";
		std::cout << "1.	Rozpocznij gre\n";
		if (fileExists) {
			std::cout << "2.	Statystyki - TOP 5\n";
		}
		///dopiero gdy pojawi sie wynik to wyswietli sie ta opcja
		std::cout << "3.	Wyjdz z gry\n";
		std::cout << "=====================================\n";


		std::cout << "\nWybierz opcje: ";
		std::cin >> option;
		std::cout << "\n";
		switch (option)
		{
		case 1:
		{
			system("cls");
			std::string lowmessages[] = {
			"Za nisko! Sprobuj wieksza liczbe.",
			"Nie trafiles! Liczba jest wyzsza.",
			"Pudlo! Twoja liczba jest za mala.",
			"Nie zgadles! Podaj wieksza liczbe.",
			"Za nisko! Celuj wyzej.		"

			};
			std::string highmessages[] = {
				"Za wysoko! Sprobuj mniejsza liczbe.",
				"Nie trafiles! Liczba jest nizsza.",
				"Pudlo! Twoja liczba jest za duza.",
				"Nie zgadles! Podaj mniejsza liczbe.",
				"Za wysoko! Celuj nizej.		"
			};
			int secretNumber = 0;
			int difficulty = 0;
			int guess = 0;
			std::cout << "=====================================\n";
			std::cout << "1.	Latwy (liczby od 1 do 10)\n";
			std::cout << "2.	Sredni (liczby od 1 do 100)\n";
			std::cout << "3.	Trudny (liczby od 1 do 250)\n";
			std::cout << "=====================================\n";


			do {

				std::cout << "\nWybierz poziom trudnosci: ";
				std::cin >> difficulty;
				switch (difficulty)
				{
				case 1:
					std::cout << "\n";
					std::cout << "	Zaczynamy gre!\n";
					std::cout << "	Wybrales poziom\n		Latwy(1-10)\n";
					std::cout << "\n";

					break;
				case 2:
					std::cout << "	Zaczynamy gre!\n";
					std::cout << "Wybrales poziom\n		Sredni(1-100)\n";
					std::cout << "\n";


					break;
				case 3:
					std::cout << "	Zaczynamy gre!\n";
					std::cout << "Wybrales poziom\n		Trudny(1-250)\n";
					std::cout << "\n";


					break;
				default:
					std::cout << "Nieprawidlowa opcja. Sprobuj ponownie.\n";
					std::cin.clear(); // Czyscimy stan strumienia
					std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n'); // Usuwamy bledne dane ze strumienia
					break;
				}
			} while (difficulty < 1 || difficulty >3);
			char GetBet;
			do {
				std::cout << "Czy chcesz wprowadzic zaklad o liczbe prob?(T/N): ";
				std::cin >> GetBet;
				std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
				if (GetBet != 'T' && GetBet != 't' && GetBet != 'N' && GetBet != 'n') {
					std::cout << "Nieprawidlowa opcja. Sprobuj ponownie.\n";
				}
			} while (GetBet != 'T' && GetBet != 't' && GetBet != 'N' && GetBet != 'n');


			if (GetBet == 'T' || GetBet == 't')
			{
				std::cout << "Wprowadz maksymalna liczbe prob: ";
				while (!(std::cin >> maxAttempts) || maxAttempts <= 0) {
					std::cout << "Blad! Podaj poprawna liczbe prob (wieksza niz 0): ";
					std::cin.clear(); // Czyścimy flagę błędu
					std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n'); // Usuwamy bledne dane ze strumienia
				}
			}
			else {
				maxAttempts = -1; // Brak limitu prob
			}
			int range = 0;
			if (difficulty == 1)
			{
				range = 10;
				secretNumber = rand() % range + 1;// Logika dla poziomu Latwego
			}
			else if (difficulty == 2)
			{
				range = 100;
				secretNumber = rand() % range + 1;// Logika dla poziomu Sredniego
			}
			else if (difficulty == 3)
			{
				range = 250;
				secretNumber = rand() % range + 1;// Logika dla poziomu Trudnego
			}
			std::cout << "								Proba: 1\n";
			std::cout << "\nZgadnij liczbe: ";
			while (!(std::cin >> guess)) {
				std::cout << "Blad! To nie liczba!  Podaj liczbe: ";
				std::cin.clear(); // Czyścimy flagę błędu
				std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
			}
			attemps = 1;
			while (guess != secretNumber && (maxAttempts == -1 || attemps < maxAttempts))
			{
				if (guess > range || guess < 1) { std::cout << "\nLiczba poza zakresem (1-" << range << ")				"; }
				else {
					int msgIndex = rand() % 5;
					if (guess < secretNumber) { std::cout << "\n" << lowmessages[msgIndex] << "			"; }
					else { std::cout << "\n" << highmessages[msgIndex] << "			"; }
					attemps++;
				}
				std::cout << "Proba: " << attemps << "\n";
				std::cout << "Sprobuj ponownie: ";
				while (!(std::cin >> guess)) {
					std::cout << "Blad! To nie liczba! \nPodaj liczbe: ";
					std::cin.clear(); // Czyścimy flagę błędu
					std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
				}

			}
			if (guess == secretNumber) {
				std::cout << "\n===========Gratulacje!=============\n\n	Zgadles liczbe: " << secretNumber << "\n" << "	Licznik prob: " << attemps << "\n\n";
				std::cout << "Wprowadz swoj nick: ";
				std::cin >> nick;

				std::ofstream scoreFile("scores.txt", std::ios::app);
				if (scoreFile.is_open()) {
					scoreFile << nick << " " << attemps << " " << difficulty << "\n";
					scoreFile.close();
					std::cout << "Twoj wynik zostal zapisany!\n";
				}
				else {
					std::cout << "Nie mozna otworzyc pliku do zapisu wyniku.\n";
				}
			}
			else {
				std::cout << "\n===========PRZEGRANA!==============\n\n	Wyczerpales limit prob (" << maxAttempts << ")!\n";
				std::cout << "	Tajemnicza liczba to: " << secretNumber << "\n\n";
			}
			attemps = 1; // Reset licznika prob na kolejna gre
			std::cout << "\n\n" << "Wcisnij Enter aby kontynuowac...";
			std::cin.ignore(1000, '\n');
			std::cin.get();
			system("cls");

			break;
		}
		case 2:
		{
			std::ifstream scoreFile("scores.txt");
			std::string line;
			int viewlevel = 1;
			char levelchoice;
			if (scoreFile.is_open()) {
				struct ScoreEntry {
					std::string nick;
					int attempts = 0;
					int difficulty = 0;
				};
				std::vector<ScoreEntry> scores;
				while (std::getline(scoreFile, line)) {
					std::istringstream iss(line);
					ScoreEntry entry;
					if (iss >> entry.nick >> entry.attempts >> entry.difficulty) {
						scores.push_back(entry);
					}
				}
				scoreFile.close();
				std::sort(scores.begin(), scores.end(), [](const ScoreEntry& a, const ScoreEntry& b) {
					return a.attempts < b.attempts;
					});

				do {
					system("cls"); //czyści ekran dla Windows aby menu było czytelne
					std::cout << "======= TOP 5 - Poziom: ";
					if (viewlevel == 1) std::cout << "LATWY =======\n";
					else if (viewlevel == 2) std::cout << "SREDNI =======\n";
					else std::cout << "TRUDNY =======\n";

					int displayedCount = 0;
					for (const auto& entry : scores) {
						if (entry.difficulty == viewlevel) {
							std::cout << displayedCount + 1 << ". " << entry.nick << " - " << entry.attempts;
							if (entry.attempts == 1)
								std::cout << " proba\n";
							else
								std::cout << " proby\n";
							displayedCount++;
						}
						if (displayedCount == 5) break; // TOP 5
					}

					if (displayedCount == 0) std::cout << "Brak wynikow dla tego poziomu.\n";

					std::cout << "\n-------------------------------------\n";
					std::cout << "1-3: Zmien poziom | 0: Powrot do menu\n";
					std::cout << "Wybor: ";
					std::cin >> levelchoice;

					if (levelchoice == '1') viewlevel = 1;
					else if (levelchoice == '2') viewlevel = 2;
					else if (levelchoice == '3') viewlevel = 3;

				} while (levelchoice != '0');

				std::cout << "\nNacisnij Enter, aby wrocic do menu...";
				std::cin.ignore(1000, '\n');
				std::cin.get();
				system("cls");// Program zatrzyma się tutaj, czekając na wpisanie czegokolwiek
			}
			else {
				std::cout << "Nie mozna otworzyc pliku ze statystykami.\n";
				std::cout << "\nNacisnij Enter, aby wrocic do menu...";
				std::cin.ignore(1000, '\n');
				std::cin.get();
				system("cls");
			}
			break;
		}
		case 3:
		{
			std::cout << "Wychodze z gry. Do zobaczenia!\n";
			// Tutaj dodaj logike wychodzenia z gry
			break;
		}
		default:
			std::cout << "Nieprawidlowa opcja. Sprobuj ponownie.\n";
			std::cin.clear(); // Czyscimy stan strumienia
			std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n'); // Usuwamy bledne dane ze strumienia

			break;
		}
	} while (option != 3);

	return 0;

}
