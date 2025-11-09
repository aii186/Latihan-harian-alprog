/*
Nama Program : Game menebak angka
Nama         : Alsyah Dewinda
NPM          : 140810250046
Tanggal Buat : 2 September 2025
Deskripsi    : Membuat program game menebak angka
*/

#include <iostream>
using namespace std;

int main(){
    int angka, tebak;

    cout << "Player 1, silahkan masukkan angka 1-100 untuk ditebak: ";
    cin >> angka;

    for(int i = 0; i < 50; i++){
        cout << endl;
    }

    cout << "Player 2, ayo coba tebak angkanya !" << endl;

    do{
        cout << "Masukkan tebakan: ";
        cin >> tebak;

        if(tebak > angka){
            cout << "Angka dibawah " << tebak << endl;
        }else if(tebak < angka){
            cout << "Angka diatas " << tebak << endl;
        }else{
            cout << "Selamat! Kamu berhasil menebak angkanya" << endl;
        }
    }while(tebak != angka);

    return 0;
}