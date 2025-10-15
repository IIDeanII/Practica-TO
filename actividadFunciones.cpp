#include <iostream>
#include <cmath>   
using namespace std;

class Vector2D {
private:
    double x, y;

public:
    // Constructor
    Vector2D(double x = 0.0, double y = 0.0) : x(x), y(y) {}

    // Función inline para calcular la magnitud
    inline double magnitud() const {
        return sqrt(x * x + y * y);
    }

    // Función const para mostrar el vector 
    void mostrar() const {
        cout << "(" << x << ", " << y << ")";
    }

    // Función friend para calcular el producto punto 
    friend double productoPunto(const Vector2D& v1, const Vector2D& v2);

    // Sobrecarga del operador + 
    Vector2D operator+(const Vector2D& otro) const {
        return Vector2D(x + otro.x, y + otro.y);
    }

    // Get para usar en la lambda 
    double getX() const { return x; }
    double getY() const { return y; }
};

// Implementación de la función friend
double productoPunto(const Vector2D& v1, const Vector2D& v2) {
    return (v1.x * v2.x) + (v1.y * v2.y);
}

int main() {
    Vector2D v1(3, 4);
    Vector2D v2(1, 2);

    cout << "Vector 1: ";
    v1.mostrar();
    cout << "\nVector 2: ";
    v2.mostrar();

    // Magnitud
    cout << "\n\nMagnitud de v1: " << v1.magnitud() << endl;

    // Producto punto
    cout << "Producto punto (v1 · v2): " << productoPunto(v1, v2) << endl;

    // Suma de vectores
    Vector2D suma = v1 + v2;
    cout << "Suma de vectores (v1 + v2): ";
    suma.mostrar();
    cout << endl;

    // Lambda para verificar si la magnitud supera un umbral, en este ejemplo el umbral es 5.0
    auto superaUmbral = [](const Vector2D& v, double umbral) {
        return v.magnitud() > umbral;
    };

    double umbral = 5.0;
    cout << "\n¿La magnitud de v1 supera " << umbral << "? "
         << (superaUmbral(v1, umbral) ? "Sí" : "No") << endl;

    return 0;
}
