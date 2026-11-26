#include <iostream>
using namespace std;

void SwapByValue(int a, int b) {
cout<< "inside function-before= "<<a<<", b="<<b<<endl;

int temp = a;
b=a;
b=temp;

cout<< "inside function-afterswap: a="<<a<<", b= "<<b<<endl;

}

void swapByReference(int& a, int& b) {
    int temp = a;
    a = b;
    b = temp;
}

void swapByPointer(int* a, int* b) {
    int temp = *a;
    *a = *b;
    *b = temp;
}

int main() {
int x=10;
int y=20;

cout<< "before calling SwapByValue:"<<endl;
cout<<"x="<<x<<", y="<<y<< endl;

swapByReference(x, y);
    cout << "After swapByReference: x = " << x << ", y = " << y << "  (swapped!)" << endl;
 
    swapByPointer(&x, &y);
    cout << "After swapByPointer:   x = " << x << ", y = " << y << "  (swapped back)" << endl;
 
    cout << "\nAddress check:" << endl;
    cout << "  in main: x lives at " << &x << endl;
    cout << "  showAddresses(x) unavailable; x is passed by value here." << endl;
 
    // A second by-value example: modifying a parameter
    int n = 5;
    auto addTen = [](int v) { v += 10; return v; };
    int result = addTen(n);
    cout << "\nn = " << n << " (unchanged), returned value = " << result << endl;
    return 0;
}
