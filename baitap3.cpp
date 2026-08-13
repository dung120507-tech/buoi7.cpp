#include <iostream>
using namespace std;
int main () {
    char diem;
    cout << "Nhap ky tu diem chu: ";
    cin >> diem;
    switch (diem) {
        case 'A':
        cout << "He so tuong ung: 4.0";
        break;
        case 'B':
        cout << "He so tuong ung: 3.0";
        break;
        case 'C':
        cout << "He so tuong ung: 2.0";
        break;
        case 'D':
        cout << "He so tuong ung: 1.0";
        break;
        case 'F':
        cout << "He so tuong ung: 0.0";
        break;
        default : 
        cout << "Diem chu khong hop le";

        
        
        
    }
    return 0;
}