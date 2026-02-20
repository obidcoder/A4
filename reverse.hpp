#ifndef REVERSE_HPP
#define REVERSE_HPP
#include <iostream>

template <typename T> void reverse_array(T* arr, int n)
{
    int i = 0;
    int j = n-1;

    while (i  < j)
    {
        T temp = arr[i];
        arr[i] = arr[j];
        arr[j] = temp;

        i++;
        j--;
    }
}

template <typename T> void print_array(const T* array, int n)
{
    std::cout << "[";
    for(int i = 0; i < n; i++)
    {
        std::cout << array[i];
        if(i < n - 1)
        {
            std::cout << ", ";
        }
    }

    std::cout << "]\n";
}

#endif