#include <iostream>
#include <string>
#include <cstdlib>
#include <ctime>
using namespace std;



int main (){
    bool tuas = true;
    int skor = 0;
    string input;
    while (tuas){
        //input
        cout << "masukkan Pilihan(kertas/gunting/batu) : ";
        cin >> input;

        if(input != "kertas" && input != "gunting" && input != "batu") {
            cout << "Masukkan Angka Dengan Benar!" << endl;
            continue;
        };

        //penentuan comp

        srand(time(0)); // untuk supaya hasil rabdom beda setiap kali
        int randm = rand() % 10 + 1; // angka random 1 - 10
        string comp;

        if (randm <= 3){
            comp = "batu";
        }else if (randm <= 7){
            comp = "gunting";
        }else{
            comp = "kertas";
        }

        //penentuan rules
        //tampilkan data 

        if (comp == input){
            cout << "Kamu Memilih " << input << " dan Komputer memilih " << comp << " MAKA KAMU SERI!" << endl;
        }else if (comp == "kertas"){
            if(input == "batu"){
                cout << "Kamu Memilih " << input << " dan Komputer memilih " << comp << " MAKA KAMU KALAH!" << endl;
                skor--;
            }else {
                cout << "Kamu Memilih " << input << " dan Komputer memilih " << comp << " MAKA KAMU MENANG!" << endl;
                skor++;
            }
        }else if (comp == "gunting"){
            if(input == "batu"){
                cout << "Kamu Memilih " << input << " dan Komputer memilih " << comp << " MAKA KAMU MENANG!" << endl;
                skor++;
            }else {
                cout << "Kamu Memilih " << input << " dan Komputer memilih " << comp << " MAKA KAMU KALAH!" << endl;
                skor--;
            }
        }else if (comp == "batu"){
            if (input == "gunting"){
                cout << "Kamu Memilih " << input << " dan Komputer memilih " << comp << " MAKA KAMU KALAH!" << endl;
                skor--;
            }else {
                cout << "Kamu Memilih " << input << " dan Komputer memilih " << comp << " MAKA KAMU MENANG!" << endl;
                skor++;
            }
        }

        // tampilkan skor
        cout << "Skor Anda saat ini adalah " << skor << endl;



        
        //konfirmasi

        char conf;
        bool tuas2 = true;
        while(tuas2){
        cout << "Mau Main lagi?(y/n) : " ;
        cin >> conf;
        if (conf == 'y' || conf == 'Y' || conf == 'n' || conf == 'N'){
            break;
        }else {
            cout << "MASUKKAN INPUT DENGAN BENAR" << endl;
            tuas2 = true;
        } 
    }
    if (conf == 'y' || conf == 'Y'){
            tuas = true;
        }else if (conf == 'n' || conf == 'N'){
            tuas = false;
        }
        system("cls");
}

return 0;
}