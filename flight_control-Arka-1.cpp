#include <iostream>
#include <clocale>
#include <vector>

using namespace std;

// Funkcja do konwersji jednostek (rozwinięcie Twojego 2. programu)
double stopyNaMetry(int stopy) {
    return stopy * 0.3048;
}

void pokazStatus(int wys, int punkty) {
    cout << "\n--- STATUS SYSTEMU ---" << endl;
    cout << "Wysokość: " << wys << " m (" << wys * 3.28 << " ft)" << endl;
    cout << "Punkty karne: " << punkty << endl;
    cout << "----------------------" << endl;
}

int main() {
    setlocale(LC_ALL, "Polish");
    
    int wybor;
    int wysokosc = 1000;
    int punktyKarne = 0;

    cout << "Witaj w systemie pokładowym ARKA-1" << endl;

    do {
        cout << "\n[1] Sprawdź status" << endl;
        cout << "\n[2] Zmień wysokość (Symulacja)" << endl;
        cout << "\n[3] Procedura awaryjna" << endl;
        cout << "\n[0] Wyjście" << endl;
        cout << "\nWybierz opcję: ";
        cin >> wybor;

        switch(wybor) {
            case 1:
                pokazStatus(wysokosc, punktyKarne);
                break;
            case 2:
                cout << "Podaj nową wysokość: ";
                cin >> wysokosc;
                if(wysokosc < 500) {
                    cout << "ALARM! Za nisko!" << endl;
                    punktyKarne++;
                }
                break;
            case 3:
                cout << "!!! CZERWONY ALARM: Silnik 2 płonie! !!!" << endl;
                break;
            case 0:
                cout << "Zamykanie systemów..." << endl;
                break;
            default:
                cout << "Błędna opcja!" << endl;
        }
    } while (wybor != 0);

    return 0;
}