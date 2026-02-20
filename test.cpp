#include <catch2/catch_test_macros.hpp>
#include <string>
#include "reverse.hpp"

template <typename T>
bool arrays_equal(const T* a, const T* b, int n)
{
    for (int i = 0; i < n; i++)
    {
        if (a[i] != b[i])
            return false;
    }
    return true;
}

TEST_CASE("Reverse int array")
{
    int arr[]{1,2,3,4};
    int expected[]{4,3,2,1};
    reverse_array(arr, 4);
    REQUIRE(arrays_equal(arr, expected, 4));
}

TEST_CASE("Reverse double array")
{
    double arr[]{1.5,2.5,3.5};
    double expected[]{3.5,2.5,1.5};
    reverse_array(arr, 3);
    REQUIRE(arrays_equal(arr, expected, 3));
}

TEST_CASE("Reverse char array")
{
    char arr[]{'A','B','C'};
    char expected[]{'C','B','A'};
    reverse_array(arr, 3);
    REQUIRE(arrays_equal(arr, expected, 3));
}

TEST_CASE("Reverse string array")
{
    std::string arr[]{"one","two","three"};
    std::string expected[]{"three","two","one"};
    reverse_array(arr, 3);
    REQUIRE(arrays_equal(arr, expected, 3));
}