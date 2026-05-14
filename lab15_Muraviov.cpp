
#include <iostream>
#include "windows.h"
using namespace std;

 int main()
{
    SetConsoleCP(1251);
    SetConsoleOutputCP(1251);

    const int array_size = 10;
    int array[array_size]{};
    int index = 0;

    for (int num = 100; num <= 999 && index < array_size; num++)
    {
        int a = num / 100;  
        int b = (num / 10) % 10;   
        int c = num % 10;

        if (a != b && a != c && b != c)
        {
            array[index] = num;
            index++;
        }
    }

    cout << "Created array:" << endl;
    for (int i = 0; i < array_size; i++)
    {
        cout << array[i] << " ";
    }
    cout << endl;

    int temp;

    for (int i = 0; i < array_size - 1; i++)
    {
        for (int j = 0; j < array_size - i - 1; j++)
        {
            if (array[j] < array[j + 1])
            {
                temp = array[j];
                array[j] = array[j + 1];
                array[j + 1] = temp;
            }
        }
    }

    cout << "Array after descending sort:" << endl;
    for (int i = 0; i < array_size; i++)
    {
        cout << array[i] << " ";
    }
    cout << endl;
}
