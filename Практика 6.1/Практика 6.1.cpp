#include <iostream>
using namespace std;

// Вариант 11
/* Имеется массив действительных чисел. Заменить все нулевые элементы
средним значением. Поместить в другой массив все ненулевые элементы.
Сравнить средние значения обоих массивов */

int main()
{
    setlocale(LC_ALL, "Ru");
    int const N = 10;
    float Mas[N];
    // заполнение массива
    for (int i = 0; i < N; i++) {
        cout << "Введите действительное число массива: ";
        cin >> Mas[i];
        cout << "\n";
    }

    // цикл для нахождения суммы элементов и кол-ва не нулевых эл-тов
    float sum = 0;
    int N2 = 0;
    for (int j = 0; j < N; j++) {
        sum += Mas[j];
        if (Mas[j] != 0) {
            N2++;
        }
    }
    
    // инициализаци нового массива размером без учета 0
    float* Mas_woutN = new float[N2];

    // цикл для заполнения второго массива и для заполнения нулевых эл-тов ср. знач.
    float sr_zn1 = sum / N;
    cout << sr_zn1 << endl;
    int cnt = 0;
    for (int k = 0; k < N; k++) 
    {
        if (Mas[k] == 0) Mas[k] = sr_zn1;
        else {
            Mas_woutN[cnt] = Mas[k];
            cnt++;
        }
    }

    // цикл для нахождения новой сумм для первого массива
    int sum1 = 0;
    for (int l = 0; l < N; l++) {
        sum1 += Mas[l];
    }
    sr_zn1 = sum1 / N;

    // вывод первго массива
    cout << "Массив 1:\n";
    for (int i1 = 0; i1 < N; i1++) 
    {
        cout << Mas[i1] << ", ";
    }
    cout << endl;
    printf("Среднее значение массива: %f", sr_zn1);
    cout << endl;

    float sr_zn2 = sum / N2;
    // вывод второго массива
    cout << "Массив 2:\n";
    for (int i2 = 0; i2 < N2; i2++) 
    {
        cout << Mas_woutN[i2] << ", ";
    }
    cout << endl;
    cout << "Среденее значение 2 массива: " << sr_zn2 << endl;

    delete[] Mas_woutN; // очистка памяти
}