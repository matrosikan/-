Представление массива данных на C++
#include <iostream>
using namespace std;

int main() {
    // Объявляем массив целых чисел размером 5 элементов
    int numbers[] = {10, 20, 30, 40, 50};
    
    // Размер массива
    const size_t arraySize = sizeof(numbers)/sizeof(numbers[0]);
    
    cout << "Массив содержит элементы:" << endl;
    
    // Перебираем массив и выводим каждый элемент
    for(int i = 0; i < arraySize; ++i) {
        cout << numbers[i] << ' ';
    }