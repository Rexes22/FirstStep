/******************************************************************************

                              Online C++ Compiler.
               Code, Compile, Run and Debug C++ program online.
Write your code in this editor and press "Run" button to compile and execute it.

*******************************************************************************/
#include <iostream>
#include <sstream>
#include <string>
#include <cstdlib>
#include <cmath>

using namespace std;

// Headers
string toString (double);
int toInt (string);
double toDouble (string);

int main() {
    int s, ns, ni, c, n, v, m;

    s = 0;
    ns = 0;
    ni = 0;
    for (c = 1; c <= 5; c++) {
        cin >> v;
        while (v < 1 || v > 10) {
            cin >> v;
        }
        if (v >= 6) {
            ns = ns + 1;
        } else {
            ni = ni + 1;
        }
        s = s + v;
    }
    m = (double) s / 5;
    cout << "la media è" << m << endl;
    cout << "i numeri insufficienti sono" <<  ni << endl;
    cout << "i numeri sufficienti sono" <<  ns << endl;
    return 0;
}
