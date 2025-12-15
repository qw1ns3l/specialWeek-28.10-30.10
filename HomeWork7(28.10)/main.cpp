#include <iostream>

int* allocateMemory(int& size);
void fillArray(int* arr, int& size);
void printArray(const int* arr, const int& size);
void deleteMasiv(int*& arr);
void appendNum(int*& arr, int& size);
void insertNum(int*& arr, int& size);
void deleteNum(int*& arr, int& size);

int main()
{
    setlocale(LC_ALL, "ru");

    int size = 0;
    int* arr = allocateMemory(size);

    fillArray(arr, size);
    printArray(arr, size);

    appendNum(arr, size);
    insertNum(arr, size);
    deleteNum(arr, size);

    deleteMasiv(arr);

    return 0;
}

int* allocateMemory(int& size)
{
    std::cout << "Введите размер массива: ";
    std::cin >> size;

    return new int[size];
}

void fillArray(int* arr, int& size)
{
    std::cout << "Введите числа массива: ";

    for (int i = 0; i < size; ++i)
    {
        std::cin >> arr[i];
    }
}

void printArray(const int* arr, const int& size)
{
    for (int i = 0; i < size; ++i)
    {
        std::cout << arr[i] << " ";
    }
    std::cout << "\n";
}

void deleteMasiv(int*& arr)
{
    delete[] arr;
}

void appendNum(int*& arr, int& size)
{
    int* temp = new int[size + 1];
    int value;

    std::cout << "Введите число для добавления в конец: ";
    std::cin >> value;

    for (int i = 0; i < size; ++i)
    {
        temp[i] = arr[i];
    }
    temp[size] = value;

    delete[] arr;
    arr = temp;

    ++size;

    printArray(arr, size);
}

void insertNum(int*& arr, int& size)
{
    int value, index;

    std::cout << "Введите число для вставки: ";
    std::cin >> value;

    do
    {
        std::cout << "Введите индекс для вставки (0-" << size << "): ";
        std::cin >> index;

        if (index < 0 || index > size)
        {
            std::cout << "Неверный индекс!\n";
        }
    } while (index < 0 || index > size);

    int* temp = new int[size + 1];

    for (int i = 0; i < index; ++i)
    {
        temp[i] = arr[i];
    }

    temp[index] = value;

    for (int i = index; i < size; ++i)
    {
        temp[i + 1] = arr[i];
    }

    delete[] arr;
    arr = temp;

    ++size;

    printArray(arr, size);
}

void deleteNum(int*& arr, int& size)
{
    if (size == 0)
    {
        std::cout << "Массив пуст!\n";
        return;
    }

    int index;

    do
    {
        std::cout << "Введите индекс для удаления (0-" << size - 1 << "): ";
        std::cin >> index;

        if (index < 0 || index >= size)
        {
            std::cout << "Неверный индекс!\n";
        }
    } while (index < 0 || index >= size);

    int* temp = new int[size - 1];

    for (int i = 0; i < index; ++i)
    {
        temp[i] = arr[i];
    }

    for (int i = index + 1; i < size; ++i)
    {
        temp[i - 1] = arr[i];
    }

    delete[] arr;
    arr = temp;

    --size;

    printArray(arr, size);
}