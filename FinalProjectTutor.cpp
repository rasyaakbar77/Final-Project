#include <iostream>
#include <iomanip>
using namespace std;

int total = 0;

void CenterText(string text, int width)
{
    int space = (width - text.length()) / 2;
    cout << setw(space + text.length()) << text << endl;
}

void setujuhLogo (int n) {
    for (int i = 1; i <= n; i++)
    {
        for (int j = 1; j <= 21; j++) {
            cout << " ";
        }
        for (int j = 1; j <= 7; j++)
        {
            if (i == 1 || i == 2 || i + j == 8 || i + j == 9)
            {
                cout << "*";
            }
            else
            {
                cout << " ";
            }
        }
        if (i == 3) {
            cout << "  Setujuh";
        } else if (i == 4) {
            cout << "   Park";
        }
        cout << endl;
    }
}



// cetak setiap item struk
void cetakItem(string nama, int harga) {
    int noUrut = 1;
    cout << left << setw(5) << noUrut++
         << setw(20) << nama
         << right << setw(15) << harga << endl;
    total += harga;
}

// cetak total
void cetakTotal(int &pilihan) {

    cout << "===========================================================" << endl;
    CenterText("STRUK PEMBELIAN", 60);
    cout << "===========================================================" << endl;
    cout << left << setw(5) << "No"
         << setw(20) << "Permainan"
         << right << setw(15) << "Harga" << endl;
    cout << "-----------------------------------------------------------" << endl;

    if (pilihan == 1) {
        cetakItem("Bianglala", 25000);
    } else if (pilihan == 2) {
        cetakItem("Roller Coaster", 40000);
    } else if (pilihan == 3) {
        cetakItem("Rumah Hantu", 30000);
    } else if (pilihan == 4) {
        cetakItem("Komidi Putar", 15000);
    } else if (pilihan == 5) {
        cetakItem("Perahu Bebek", 50000);
    } else if (pilihan == 6) {
        cetakItem("Kora-kora", 30000);
    } 

    cout << "-----------------------------------------------------------\n";
    cout << setw(25) << left << "TOTAL"
         << right << setw(15) << total << endl;
    cout << "===========================================================\n";
}

void listPermainan(string &yes_no, int &pilihan) {


    while (yes_no != "no") {
        cout << endl;
        cout << "Masukkan item yang diinginkan: ";
        cin >> pilihan;
    
        switch (pilihan) {
        case 1:
            cout << "Bianglala\n"
                 << "tarif : Rp. 25.000\n";
            break;

        case 2:
            cout << "Roller Coaster\n"
                 << "tarif : Rp. 40.000\n";
            break;

        case 3:
            cout << "Rumah Hantu\n"
                 << "tarif : Rp. 30.000\n";
            
            break;

        case 4:
            cout << "Komidi Putar\n"
                 << "tarif : Rp. 15.000\n";
            cetakItem("Komidi Putar", 15000);
            break;

        case 5:
            cout << "Perahu Bebek\n"
                 << "tarif : Rp. 50.000\n";
            break;

        case 6:
            cout << "Kora-kora\n"
                 << "tarif : Rp. 30.000\n";
            break;

        default:
            cout << "Pilihan tidak tersedia!\n";
            break;
        }

        cout << "Apakah anda ingin menambah jenis permainan? (yes/no) : ";
        cin >> yes_no;
        cout << endl << endl;
    }

    cetakTotal(pilihan); 
}

int main() {
    cout << "==========================================================="<< endl;
    CenterText("SELAMAT DATANG DI SETUJUH PARK", 60);
    cout << "==========================================================="<< endl;

    setujuhLogo(7);

    cout << "===========================================================" << endl;
    string yes_no = "yes";
    int item;

    cout << "Pilih jenis permainan yang diinginkan: " << endl << endl;
    cout << "1. Bianglala = 25.000" << endl;
    cout << "2. Roller Coaster = 40.000" << endl;
    cout << "3. Rumah Hantu = 30.000" << endl;
    cout << "4. Komidi Putar = 15.000" << endl;
    cout << "5. Perahu Bebek = 50.000" << endl;
    cout << "6. Kora-kora = 30.000" << endl;

    

    listPermainan(yes_no, item);


    CenterText("TERIMA KASIH SUDAH MEMBELI", 60);
    cout << "===========================================================" << endl;
}
