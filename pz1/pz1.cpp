#include <iostream>
#include <string>
#include <windows.h>
using namespace std;

int main() {
    system("color A4");
    SetConsoleCP(1251);
    SetConsoleOutputCP(1251);

    string last_name;
    cout << "¬вед≥ть пр≥звище: ";
    getline(cin, last_name);

    string first_name;
    cout << "¬вед≥ть ≥м'€: ";
    getline(cin, first_name);

    int age;
    cout << "¬вед≥ть в≥к: ";
    cin >> age;

    cin.ignore();

    int course;
    cout << "¬вед≥ть курс: ";
    cin >> course;
    cin.ignore();

    string faculty;
    cout << "¬вед≥ть факультет: ";
    getline(cin, faculty);

    string specialty;
    cout << "¬вед≥ть спец≥альн≥сть: ";
    getline(cin, specialty);

    cout << "\n¬аш≥ дан≥:" << endl;
    cout << "ѕр≥звище: " << last_name << endl;
    cout << "≤м'€: " << first_name << endl;
    cout << "¬≥к: " << age << endl;
    cout << " урс: " << course << endl;
    cout << "‘акультет: " << faculty << endl;
    cout << "—пец≥альн≥сть: " << specialty << endl;

    return 0;
}

