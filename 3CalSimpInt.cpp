

#include <iostream>
using namespace std;
int main(){
    int p;
    cout << "Enter the principal  p: ";
    cin >> p;
    float r;
    cout << "Enter the rate of interest r: ";
    cin >> r;
    int t;
    cout << "Enter the the time t: ";
    cin >> t;

    float si=(p*r*t)/100;

    cout<<"simple intrest: "<<si;
}