#include <iostream>
#include <windows.h> 

int main()
{
    SetConsoleCP(CP_UTF8);
    SetConsoleOutputCP(CP_UTF8);
    
    const int SIZE = 6;
    double A[SIZE][SIZE];
    double B[SIZE][SIZE];
    double C[SIZE][SIZE];

    // Ввод первой матрицы
    std :: cout << "Введите элементы для первой матрицы A[6][6]: " << std :: endl;
    for (int row = 0; row < SIZE; row++)
    {
        for (int column = 0; column < SIZE; column++)
        {
            std :: cin >> A[row][column];
        }
    }

    // Ввод второй матрицы
    std :: cout << "Введите элементы для второй матрицы B[6][6]: " << std :: endl;
    for (int row = 0; row < SIZE; row++)
    {
        for (int column = 0; column < SIZE; column++)
        {
            std :: cin >> B[row][column];
        }
    }
    std :: cout << std :: endl;

    // Вывод исходной матрицы A
    std :: cout << "Исходная первая матрица A: " << std :: endl;
    for (int row = 0; row < SIZE; row++)
    {
        for (int column = 0; column < SIZE; column++)
        {
            std :: cout << A[row][column] << "\t";
        }
        std :: cout << std :: endl;
    }
    std :: cout << std :: endl;

    // Вывод исходной матрицы B
    std :: cout << "Исходная вторая матрица B: " << std :: endl;
    for (int row = 0; row < SIZE; row++)
    {
        for (int column = 0; column < SIZE; column++)
        {
            std :: cout << B[row][column] << "\t";
        }
        std :: cout << std :: endl;
    }
    std :: cout << std :: endl;

    // Формирование новой матрицы C
    for (int column = 0; column < SIZE; column++)
    {
        // Считаем произведение элементов соответствующей строки матрицы B
        // (Индекс строки в B равен индексу столбца в A)
        double product = 1.0;
        for (int k = 0; k < SIZE; k++)
        {
            product *= B[column][k];
        }

        // Прибавляем найденное произведение к элементам текущего столбца матрицы A
        for (int row = 0; row < SIZE; row++)
        {
            C[row][column] = A[row][column] + product;
        }
    }

    // Вывод полученной матрицы C
    std :: cout << "Полученная матрица C: " << std :: endl;
    for (int row = 0; row < SIZE; row++)
    {
        for (int column = 0; column < SIZE; column++)
        {
            std :: cout << C[row][column] << "\t";
        }
        std :: cout << std :: endl;
    }

    return 0;
}