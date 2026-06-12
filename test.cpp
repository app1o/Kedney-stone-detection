#include <iostream> 
using namespace std; 
class Complex {
int real; int img; public:
Complex(int r = 0, int i = 0) : real(r), img(i) {} Complex operator + (const Complex& c) { Complex temp;
temp.real = real + c.real; temp.img = img + c.img; return temp;
}
Complex operator - (const Complex& c) { Complex temp;
temp.real = real - c.real; temp.img = img - c.img; return temp;
}
bool operator == (const Complex& c) { return (real == c.real && img == c.img);
}
void display() const { if (img >= 0) {
cout << real << " + " << img << "i" << endl;
} else {
cout << real << " - " << -img << "i" << endl;
}
}
};
int main()
{
Complex c1(7, 9);
Complex c2(5, 2); Complex c3 = c1 + c2; cout << "Addition: "; c3.display();
Complex c4 = c1 - c2; cout << "Subtraction: "; c4.display();
return 0;
}