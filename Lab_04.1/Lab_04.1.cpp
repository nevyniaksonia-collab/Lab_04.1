#include <iostream>
#include <cmath>
using namespace std;

int main()
{
    int N, i;
    double S;

    cout << "Enter N (upper limit of summation): ";
    cin >> N;

    S = 0;
    i = 1;
    while (i <= N) {
        double s = sin(static_cast<double>(i));
        S += cos(s) / (1 + s * s);
        i++;
    }
    cout << "1) " << S << endl;

    S = 0;
    i = 1;
    do {
        double s = sin(static_cast<double>(i));
        S += cos(s) / (1 + s * s);
        i++;
    } while (i <= N);
    cout << "2) " << S << endl;

    S = 0;
    for (i = 1; i <= N; i++) {
        double s = sin(static_cast<double>(i));
        S += cos(s) / (1 + s * s);
    }
    cout << "3) " << S << endl;

    S = 0;
    for (i = N; i >= 1; i--) {
        double s = sin(static_cast<double>(i));
        S += cos(s) / (1+ s * s);
    }
    cout << "4) " << S << endl;

    return 0;
}