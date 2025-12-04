#include <iostream>
#include <clocale>

namespace summ
{
    int calc(int x, int y)
    {
        return x + y;
    }
}

namespace diff
{
    int calc(int x, int y)
    {
        return x - y;
    }
}

namespace mult
{
    int calc(int x, int y)
    {
        return x * y;
    }
}

namespace divide
{
    int calc(int x, int y)
    {
        return x / y;
    }
}

int main(int argc, char** argv)
{
    setlocale(LC_ALL, "Russian");

    int x = 6, y = 9;

    std::cout << "x = " << x << ", y = " << y << std::endl;
    std::cout << "Сложение: " << (summ::calc(x, y)) << std::endl;
    std::cout << "Вычитание: " << (diff::calc(x, y)) << std::endl;
    std::cout << "Умножение: " << (mult::calc(x, y)) << std::endl;
    std::cout << "Деление: " << (divide::calc(x, y)) << std::endl;
    
    return 0;
}