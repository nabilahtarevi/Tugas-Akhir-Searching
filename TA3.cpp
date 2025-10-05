#include <iostream>
using namespace std;

int main() {
    const int n = 8;
    int absen[n] = {1, 3, 5, 7, 9, 11, 13, 15};
    int target;
    int i = 0;
    bool ketemu = false;

    cout << "Daftar nomor absen siswa: ";
    for (int j = 0; j < n; j++) {
        cout << absen[j] << " ";
    }

    cout << "\nMasukkan nomor absen yang ingin dicari: ";
    cin >> target;

    while (i < n) {
        if (absen[i] == target) {
            ketemu = true;
            break;
        }
        i++;
    }

    if (ketemu) {
        cout << "Nomor absen " << target << " ditemukan pada posisi ke-" << i+1 << endl;
    } else {
        cout << "Nomor absen " << target << " tidak ditemukan." << endl;
    }

    return 0;
}
