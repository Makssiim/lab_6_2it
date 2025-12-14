#include <iostream>
#include <iomanip>

using namespace std;

void input(int* a, int n);
void print(const int* a, int n);
void sortDesc(int* a, int n);

int main()
{
    int n;
    cout << "n = "; cin >> n;

    if (n <= 0)
    {
        cout << "Error: n must be > 0" << endl;
        return 0;
    }

    int* a = new int[n];

    input(a, n);

    cout << "basic array:" << endl;
    print(a, n);
    cout << endl;

    sortDesc(a, n);

    cout << "modified array (sorted descending):" << endl;
    print(a, n);

    delete[] a;
    return 0;
}

void input(int* a, int n)
{
    for (int i = 0; i < n; i++)
    {
        cout << "a[" << i << "] = ";
        cin >> a[i];
    }
}

void print(const int* a, int n)
{
    for (int i = 0; i < n; i++)
        cout << setw(5) << a[i];
    cout << endl;
}

void sortDesc(int* a, int n)
{
    for (int i = 0; i < n - 1; i++)
    {
        for (int j = 0; j < n - 1 - i; j++)
        {
            if (a[j] < a[j + 1])
            {
                int tmp = a[j];
                a[j] = a[j + 1];
                a[j + 1] = tmp;
            }
        }
    }
}