// ============================================================
// Práctica 04 - Factorial y Serie Fibonacci
// Tema: Fundamentos — recursividad
// ============================================================
#include <iostream>
using namespace std;

// Factorial recursivo
long long factorial(int n) {
    if (n == 0 || n == 1) return 1;
    return n * factorial(n - 1);
}

// Fibonacci recursivo
long long fibonacci(int n) {
    if (n == 0) return 0;
    if (n == 1) return 1;
    return fibonacci(n - 1) + fibonacci(n - 2);
}

int main() {
    int n;

    cout << "=== FACTORIAL Y FIBONACCI ===" << endl;

    cout << "\n-- Factorial --" << endl;
    cout << "Ingresa un número (0-20): ";
    cin >> n;
    if (n < 0 || n > 20)
        cout << "Número fuera de rango." << endl;
    else
        cout << n << "! = " << factorial(n) << endl;

    cout << "\n-- Serie Fibonacci --" << endl;
    cout << "¿Cuántos términos? ";
    cin >> n;

    cout << "Serie: ";
    for (int i = 0; i < n; i++) {
        cout << fibonacci(i);
        if (i < n - 1) cout << ", ";
    }
    cout << endl;

    return 0;
}
