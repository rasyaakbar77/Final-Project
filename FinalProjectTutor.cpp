#include <iostream>
#include <iomanip>
using namespace std;

void CenterText(string text, int width) {
    int space = (width - text.length()) / 2;
    cout << setw(space + text.length()) << text << endl;
}

void ListPermainan (int pilihan) {
    if (pilihan == 1) {
        cout << "Bianglala\n" << "tarif : Rp. 25.000";
    }
    else if (pilihan == 2) {
        cout << "Roller Coaster\n" << "tarif : Rp. 40.000";
    }
    else if (pilihan == 3) {
        cout << "Rumah Hantu\n" << "tarif : Rp. 30.000";
    }
    else if (pilihan == 4) {
        cout << "Komidi Putar\n" << "tarif : Rp. 15.000";
    }
    else if (pilihan == 5) {
        cout << "Perahu Bebek\n" << "tarif : Rp. 50.000";
    }
}

int main () {
    cout << "==========================================================="<< endl;
    CenterText("SELAMAT DATANG DI SETUJUH PARK", 60);
    cout << "==========================================================="<< endl;
}
