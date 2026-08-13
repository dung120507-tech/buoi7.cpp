#include <iostream>
using namespace std;
int main(){
    int a, b, c;
    cout << "Nhap a: ";
    cin >> a;
    cout << "Nhap b: ";
    cin >> b;
    cout << "Nhap c: ";
    cin >> c;
    int max = (a > b) ? ((a > c) ? a : c) : ((b > c) ? b : c);
    cout << "So lon nhat trong ba so la: " << max;
    return 0;
}