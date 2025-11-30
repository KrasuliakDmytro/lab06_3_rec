#include <iostream>
#include <string>
using namespace std;

int Max(int* a, const int size, int i);
template <typename T>
T Max(T* a, const int size, int i);

int main()
{
    const int n = 10;

    int a[n] = { 1, 20, 3, 4, 15, 6, 7, 18, 9, 10 };
    int m1 = Max(a, n, 0);
    cout << "Max(a, n) = " << m1 << endl;

    int m2 = Max<int>(a, n, 0);
    cout << "Max<int>(a, n) = " << m2 << endl;

    double b[n] = { 1.1, 2.2, 3.3, 0.5, 7.9, 6.6, 1.2, 4.4, 9.9, 8.8 };
    double m3 = Max<double>(b, n, 0);
    cout << "Max<double>(b, n) = " << m3 << endl;

    string c[n] = { "apple", "dog", "cat", "zebra", "home", "alpha", "zero", "milk", "box", "sky" };
    string m4 = Max<string>(c, n, 0);
    cout << "Max<string>(a, n) = " << m4 << endl;

    return 0;
}

int Max(int* a, const int size, int i)
{
    if (i == size - 1)
        return a[i];          

    int maxRest = Max(a, size, i + 1);

    return (a[i] > maxRest) ? a[i] : maxRest;
}

template <typename T>
T Max(T* a, const int size, int i)
{
    if (i == size - 1)
        return a[i];

    T maxRest = Max<T>(a, size, i + 1);

    return (a[i] > maxRest) ? a[i] : maxRest;
}
