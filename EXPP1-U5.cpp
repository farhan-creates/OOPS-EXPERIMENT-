#include <iostream>
using namespace std;

// Function template for finding maximum
template <typename T>
T findMax(T a, T b) {
    return (a > b) ? a : b;
}

// Function template for finding minimum
template <typename T>
T findMin(T a, T b) {
    return (a < b) ? a : b;
}

// Function template for swapping
template <typename T>
void swapValues(T &a, T &b) {
    T temp = a;
    a = b;
    b = temp;
}

// Function template for finding maximum of three values
template <typename T>
T findMax3(T a, T b, T c) {
    T max = a;
    if (b > max) max = b;
    if (c > max) max = c;
    return max;
}

// Function template for finding minimum of three values
template <typename T>
T findMin3(T a, T b, T c) {
    T min = a;
    if (b < min) min = b;
    if (c < min) min = c;
    return min;
}

// Function template with multiple types
template <typename T, typename U>
void displayComparison(T a, U b) {
    cout << "Comparing " << a << " (type " << typeid(a).name() << ") and "
         << b << " (type " << typeid(b).name() << ")" << endl;
    cout << "Max: " << ((a > b) ? a : b) << endl;
    cout << "Min: " << ((a < b) ? a : b) << endl;
}

int main() {
    cout << "===== Function Templates =====" << endl;
    
    // Integer operations
    int int1 = 10, int2 = 20;
    cout << "\n--- Integer Operations ---" << endl;
    cout << "Values: " << int1 << ", " << int2 << endl;
    cout << "Max: " << findMax(int1, int2) << endl;
    cout << "Min: " << findMin(int1, int2) << endl;
    
    cout << "Swapping..." << endl;
    swapValues(int1, int2);
    cout << "After swap: " << int1 << ", " << int2 << endl;
