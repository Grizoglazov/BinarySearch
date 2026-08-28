#include <iostream>

int binarySearch(int* mass, int s, int num);

int main()
{
    setlocale(LC_CTYPE, "RU.UTF-8");

    int massive[] = { 14, 16, 19, 32, 32, 32, 56, 69, 72 };
    int size = sizeof massive / sizeof(int);

    std::cout << "Введите точку отсчёта: ";
    int pointStart;
    std::cin >> pointStart;

    int result = binarySearch(massive, size, pointStart);
    std::cout << "Количество элементов больше " << pointStart << ": " << result << std::endl;

    return 0;
}

int binarySearch(int* mass, int s, int num)
{
    int left = 0;
    int right = s;

    while (left < right)
    {
        int mid = (left + right) / 2;

        if (mass[mid] > num) right = mid;
        else left = mid + 1;

    }

    return s - left;
}