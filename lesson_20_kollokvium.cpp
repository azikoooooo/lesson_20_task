#include <iostream>
#include <conio.h>
using namespace std;

struct Doctor {
    int id;
    string ad;
    string soyad;
    string ixtisas;
    int tecrube;
    string nomre;
    string mail;
};

Doctor* arr = NULL;
int say = 0;

enum Secim {
    ADD = 0,
    UPDATE,
    GET,
    GET_BY_ID,
    EXIT
};

void addDoctor() {
    Doctor hekim;

    cout << "\nID: "; cin >> hekim.id;
    cout << "Ad: "; cin >> hekim.ad;
    cout << "Soyad: "; cin >> hekim.soyad;
    cout << "Ixtisas: "; cin >> hekim.ixtisas;
    cout << "Tecrube: "; cin >> hekim.tecrube;
    cout << "Nomre: "; cin >> hekim.nomre;
    cout << "Mail: "; cin >> hekim.mail;

    Doctor* temp = new Doctor[say + 1];

    for (int i = 0; i < say; i++) {
        temp[i] = arr[i];
    }

    temp[say] = hekim;

    if (arr != NULL)
        delete[] arr;

    arr = temp;
    say++;

    cout << "\nElave olundu\n";
    system("pause");
}

void updateDoctor() {
    int id;
    cout << "\nID daxil et: ";
    cin >> id;

    int index = -1;

    for (int i = 0; i < say; i++) {
        if (arr[i].id == id) {
            index = i;
            break;
        }
    }

    if (index == -1) {
        cout << "Tapilmadi\n";
        system("pause");
        return;
    }

    cout << "Ad: "; cin >> arr[index].ad;
    cout << "Soyad: "; cin >> arr[index].soyad;
    cout << "Ixtisas: "; cin >> arr[index].ixtisas;
    cout << "Tecrube: "; cin >> arr[index].tecrube;
    cout << "Nomre: "; cin >> arr[index].nomre;
    cout << "Mail: "; cin >> arr[index].mail;

    cout << "Yenilendi\n";
    system("pause");
}

void getDoctors() {
    if (say == 0) {
        cout << "\nBosdur\n";
        system("pause");
        return;
    }

    for (int i = 0; i < say; i++) {
        cout << "\nID: " << arr[i].id << endl;
        cout << "Ad: " << arr[i].ad << endl;
        cout << "Soyad: " << arr[i].soyad << endl;
        cout << "Ixtisas: " << arr[i].ixtisas << endl;
        cout << "Tecrube: " << arr[i].tecrube << endl;
        cout << "Nomre: " << arr[i].nomre << endl;
        cout << "Mail: " << arr[i].mail << endl;
    }

    system("pause");
}

void getDoctorById() {
    int id;
    cout << "\nID: ";
    cin >> id;

    for (int i = 0; i < say; i++) {
        if (arr[i].id == id) {
            cout << "\nTapildi\n";
            cout << arr[i].ad << " " << arr[i].soyad << endl;
            cout << arr[i].ixtisas << endl;
            cout << arr[i].nomre << endl;
            system("pause");
            return;
        }
    }

    cout << "Yoxdur\n";
    system("pause");
}

void menuGoster(int sec) {
    system("cls");

    string menu[] = {
        "Add Doctor",
        "UPDATE Doctor",
        "Get Doctors",
        "Get Doctor By Id",
        "exit"
    };

    for (int i = 0; i < 5; i++) {
        if (i == sec)
            cout << "> " << menu[i] << endl;
        else
            cout << "  " << menu[i] << endl;
    }
}

int secimAl() {
    int sec = 0;

    while (true) {
        menuGoster(sec);

        char c = _getch();

        if (c == 72) {
            sec--;
            if (sec < 0) sec = 4;
        }
        else if (c == 80) {
            sec++;
            if (sec > 4) sec = 0;
        }
        else if (c == 13) {
            return sec;
        }
    }
}

int main() {

    while (true) {
        int s = secimAl();

        if (s == ADD) addDoctor();
        else if (s == UPDATE) updateDoctor();
        else if (s == GET) getDoctors();
        else if (s == GET_BY_ID) getDoctorById();
        else {
            if (arr != NULL)
                delete[] arr;
            break;
        }
    }

}