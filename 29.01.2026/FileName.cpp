#include <iostream>
#include <atomic>
#include <thread>
using namespace std;

atomic<int> counter{ 0 };
const int SIZE = 20;
int arr[SIZE];

void chetnoe()
{
    counter = 0;
    for (size_t i = 0; i < SIZE; i++)
    {
        if (arr[i] % 2 == 0)
        {
            counter++;
        }
    }
}
void neChetnoe()
{
    counter = 0;
    for (size_t i = 0; i < SIZE; i++)
    {
        if (arr[i] % 2 != 0)
        {
            counter++;
        }

    }

}

int main()
{
    srand(unsigned(time(NULL)));
    for (size_t i = 0; i < SIZE; i++)
    {
        arr[i] = rand() % 41 - 20;
    }
    cout << endl;
    for (size_t i = 0; i < SIZE; i++)
    {
        cout << arr[i] << ' ';
    }
    cout << endl;

    chetnoe();
    cout << "Even elements: " << counter << endl;

    neChetnoe();
    cout << "Negative elements: " << counter << endl;
}