#include <iostream>
#include <cmath>
using namespace std;

double method_while() {
    int i = 1;
    double a = 1.0;
    while (i <= 10) {
        int k = 1;
        double b = 0.0;
        while (k <= i) {
            b += 1.0 / k;
            k++;
        }
        a *= (i + b) / sqrt(b);
        i++;
    }
    return a;
}

double method_do_while() {
    int i = 1;
    double a = 1.0;
    do {
        int k = 1;
        double b = 0.0;
        do {
            b += 1.0 / k;
            k++;
        } while (k <= i);
        a *= (i + b) / sqrt(b);
        i++;
    } while (i <= 10);
    return a;
}

double method_for_up() {
    double a = 1.0;
    for (int i = 1; i <= 10; i++) {
        double b = 0.0;
        for (int k = 1; k <= i; k++) {
            b += 1.0 / k;
        }
        a *= (i + b) / sqrt(b);
    }
    return a;
}

double method_for_down() {
    double a = 1.0;
    for (int i = 10; i >= 1; i--) {
        double b = 0.0;
        for (int k = i; k >= 1; k--) {
            b += 1.0 / k;
        }
        a *= (i + b) / sqrt(b);
    }
    return a;
}

int main() {
    double res1 = method_while();
    double res2 = method_do_while();
    double res3 = method_for_up();
    double res4 = method_for_down();

    cout << "Результат (while):      " << res1 << endl;
    cout << "Результат (do-while):   " << res2 << endl;
    cout << "Результат (for K++):    " << res3 << endl;
    cout << "Результат (for K--):    " << res4 << endl;

    return 0;
}