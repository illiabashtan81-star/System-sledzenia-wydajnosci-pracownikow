
#include <iostream>
#include <vector>
#include <string>
#include <iomanip>
#include <limits>

using namespace std;

struct Pracownik {
    string imie;
    int liczbaProduktow;
    double godzinyPracy;
};

int main() {
    vector<Pracownik> pracownicy;
    int wybor;

    do {
        cout << "\n===== SYSTEM WYDAJNOSCI PRACOWNIKOW =====\n";
        cout << "1. Dodaj pracownika\n";
        cout << "2. Wyswietl wyniki\n";
        cout << "3. Zakoncz program\n";
        cout << "Wybierz opcje: ";
        cin >> wybor;

        if (wybor == 1) {
            Pracownik p;

            cout << "Podaj imie pracownika: ";
            cin >> p.imie;

            cout << "Podaj liczbe wyprodukowanych produktow: ";
            cin >> p.liczbaProduktow;

            cout << "Podaj liczbe godzin pracy: ";
            cin >> p.godzinyPracy;

            if (p.liczbaProduktow < 0 || p.godzinyPracy <= 0) {
                cout << "Nieprawidlowe dane!\n";
            } else {
                pracownicy.push_back(p);
                cout << "Pracownik zostal dodany!\n";
            }
        }
        else if (wybor == 2) {
            if (pracownicy.empty()) {
                cout << "Brak zapisanych pracownikow.\n";
            } else {
                cout << "\n===== RAPORT WYDAJNOSCI =====\n";

                for (const auto& p : pracownicy) {
                    double wydajnosc = p.liczbaProduktow / p.godzinyPracy;

                    cout << "\nPracownik: " << p.imie << endl;
                    cout << "Liczba produktow: " << p.liczbaProduktow << endl;
                    cout << "Godziny pracy: " << p.godzinyPracy << endl;
                    cout << fixed << setprecision(2);
                    cout << "Wydajnosc: " << wydajnosc
                         << " produktow na godzine\n";
                }
            }
        }
        else if (wybor == 3) {
            cout << "Koniec programu.\n";
        }
        else {
            cout << "Nieprawidlowa opcja!\n";
        }

    } while (wybor != 3);

    return 0;
}
