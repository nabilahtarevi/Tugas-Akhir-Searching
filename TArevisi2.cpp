#include <iostream>
using namespace std;

int main() {
    const int anggota_per_kelompok = 5;

    int kelompok1[anggota_per_kelompok] = {1, 2, 3, 4, 5};
    int kelompok2[anggota_per_kelompok] = {6, 7, 8, 9, 10};
    int kelompok3[anggota_per_kelompok] = {11, 12, 13, 14, 15};
    int kelompok4[anggota_per_kelompok] = {16, 17, 18, 19, 20};

    int target;
    bool ketemu = false;
    int kelompok_ditemukan = 0;
    int posisi = -1;

    cout << "Masukkan nomor absen yang ingin dicari: ";
    cin >> target;

    for (int i = 0; i < anggota_per_kelompok; i++) {
        if (kelompok1[i] == target) { ketemu = true; kelompok_ditemukan = 1; posisi = i; break; }
        if (kelompok2[i] == target) { ketemu = true; kelompok_ditemukan = 2; posisi = i; break; }
        if (kelompok3[i] == target) { ketemu = true; kelompok_ditemukan = 3; posisi = i; break; }
        if (kelompok4[i] == target) { ketemu = true; kelompok_ditemukan = 4; posisi = i; break; }
    }

    cout << "\nDaftar nomor absen berdasarkan kelompok:\n";
    cout << "Kelompok 1: ";
    for (int i = 0; i < anggota_per_kelompok; i++) cout << kelompok1[i] << " ";
    cout << "\nKelompok 2: ";
    for (int i = 0; i < anggota_per_kelompok; i++) cout << kelompok2[i] << " ";
    cout << "\nKelompok 3: ";
    for (int i = 0; i < anggota_per_kelompok; i++) cout << kelompok3[i] << " ";
    cout << "\nKelompok 4: ";
    for (int i = 0; i < anggota_per_kelompok; i++) cout << kelompok4[i] << " ";
    cout << endl;

    if (ketemu) {
        cout << "Nomor absen " << target 
             << " ditemukan di kelompok ke-" << kelompok_ditemukan 
             << " pada posisi ke-" << posisi + 1 
             << " dalam kelompok tersebut." << endl;
    } else {
        cout << "Nomor absen " << target << " tidak ditemukan dalam daftar." << endl;
    }

    return 0;
}
