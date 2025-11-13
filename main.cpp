#include <iostream>
#include <stdio.h>
#include <string>

using namespace std;

int main() {
    int total, cedula100, cedula50, cedula20, cedula10, cedula5, cedula2, cedula1;
    string msg = " nota(s) de R$ ";
    cin >> total;

    cedula100 = total/100;
    cedula50 = (total % 100)/50;
    cedula20 = ((total % 100) % 50)/20;
    cedula10 = (((total % 100) % 50) % 20)/10;
    cedula5 = ((((total % 100) % 50) % 20) % 10)/5;
    cedula2 = (((((total % 100) % 50) % 20) % 10) % 5)/2;
    cedula1 = ((((((total % 100) % 50) % 20) % 10) % 5) % 2)/1;

    cout << total << endl;
    cout << cedula100 << msg << "100,00" << endl;
    cout << cedula50 << msg << "50,00" << endl;
    cout << cedula20 << msg << "20,00" << endl;
    cout << cedula10 << msg << "10,00" << endl;
    cout << cedula5 << msg << "5,00" << endl;
    cout << cedula2 << msg << "2,00" << endl;
    cout << cedula1 << msg << "1,00" << endl;
    return 0;
}