#include <iostream>
#include <clocale>

void counting_function(void)
{
    static int running_counter = 0;
    running_counter += 1;
    std::cout << "Количество вызовов функции counting_function(): " << running_counter << std::endl;
}

int main(int argc, char** argv)
{
    setlocale(LC_ALL, "Russian");

    for (int i = 0; i < 15; i++)
    {
        counting_function();
    }
}