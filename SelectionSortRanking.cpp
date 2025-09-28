#include <iostream>
using namespace std;

void tukar(int *a, int *b) {
    int temp = *a;
    *a = *b;
    *b = temp;
}

int main() {
    int jumlahSiswa;
    int nilai[100];
    string nama[100];

    cout << "Masukkan jumlah siswa: ";
    cin >> jumlahSiswa;

    for (int i = 0; i < jumlahSiswa; i++) {
        cout << "Nama siswa " << i+1 << ": ";
        cin.ignore();
        getline(cin, nama[i]);
        cout << "Nilai : ";
        cin >> nilai[i];
    }

    for (int i = 0; i < jumlahSiswa-1; i++) {
        int Tertinggi = i;
        for (int j = i+1; j < jumlahSiswa; j++) {
            if (nilai[j] > nilai[Tertinggi]) {
                Tertinggi = j;
            }
        }
        if (Tertinggi != i) {
            tukar(&nilai[i], &nilai[Tertinggi]);
            swap(nama[i], nama[Tertinggi]);
        }
    }

    cout << "Ranking\n";
    for (int i = 0; i < jumlahSiswa; i++) {
        cout << i+1 << ". " << nama[i] << "_Nilai: " << nilai[i] << "\n";
    }

    return 0;
}

