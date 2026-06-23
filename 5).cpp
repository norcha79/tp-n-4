#include <iostream>
using namespace std;

class Operaciones {
private:
    int num1, num2;

public:
    void cargar() {
        cout << "Ingrese primer numero: ";
        cin >> num1;

        cout << "Ingrese segundo numero: ";
        cin >> num2;
    }

    void suma() {
        cout << "Suma: " << num1 + num2 << endl;
    }

    void resta() {
        cout << "Resta: " << num1 - num2 << endl;
    }

    void multiplicacion() {
        cout << "Multiplicacion: " << num1 * num2 << endl;
    }

    void division() {
        if (num2 != 0)
            cout << "Division: " << (float)num1 / num2 << endl;
        else
            cout << "No se puede dividir por cero." << endl;
    }
};

int main() {
    Operaciones op;

    op.cargar();
    op.suma();
    op.resta();
    op.multiplicacion();
    op.division();

    return 0;
}