#include <iostream>
#include <iomanip> 
#include <cmath>   
using namespace std;

int main() {

    double S_total, P1, P2;
    int n, i;


    // --- 1) while(...) { ... while(...) ... } ---
    S_total = 0; 
    n = 1;
    while (n <= 10) 
    {
        P1 = 1; 
        P2 = 1; 

        i = 1;
        while (i <= n) {
            P1 *= (1.0 * i * i); 
            i++;
        }

        i = n;
        while (i <= 10) {
            P2 *= (1.0 * i * i);
            i++;
        }

        S_total += (P1 + P2) / n;
        n++;
    }
    cout << "1. while:      " << fixed << setprecision(7) << S_total << endl;

    // --- 2) do{ ... do{...} while(...) ... } while(...) ---
    S_total = 0;
    n = 1;
    do {
        P1 = 1;
        P2 = 1;

        i = 1;
        do {
            P1 *= (1.0 * i * i);
            i++;
        } while (i <= n);

        i = n;
        do {
            P2 *= (1.0 * i * i);
            i++;
        } while (i <= 10);

        S_total += (P1 + P2) / n;
        n++;
    } while (n <= 10);
    cout << "2. do-while:   " << fixed << setprecision(7) << S_total << endl;

    // --- 3) for(...; ...; n++) { ... for(...) ... } ---
    S_total = 0;
    for (n = 1; n <= 10; n++) 
    {
        P1 = 1;
        P2 = 1;

        for (i = 1; i <= n; i++) {
            P1 *= (1.0 * i * i);
        }

        for (i = n; i <= 10; i++) {
            P2 *= (1.0 * i * i);
        }

        S_total += (P1 + P2) / n;
    }
    cout << "3. for (n++):  " << fixed << setprecision(7) << S_total << endl;

    // --- 4) for(...; ...; n--) { ... for(...) ... } ---

    S_total = 0;
    for (n = 10; n >= 1; n--) 
    {
        P1 = 1;
        P2 = 1;

        for (i = n; i >= 1; i--) {
            P1 *= (1.0 * i * i);
        }

        for (i = 10; i >= n; i--) {
            P2 *= (1.0 * i * i);
        }

        S_total += (P1 + P2) / n;
    }
    cout << "4. for (n--):  " << fixed << setprecision(7) << S_total << endl;

    return 0;
}