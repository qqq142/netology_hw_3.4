#include <iostream>
#include <string>
#include <Windows.h>

using namespace std;

//------------------------------------------------------------------------------
string numberToWords(int n)
{

    string units[] = { "", "один", "два", "три", "четыре", "пять",
                       "шесть", "семь", "восемь", "девять"};

    string teens[] = { "десять", "одиннадцать", "двенадцать", "тринадцать",
                       "четырнадцать", "пятнадцать", "шестнадцать", "семнадцать",
                       "восемнадцать", "девятнадцать"};

    string tens[] = { "", "", "двадцать", "тридцать", "сорок",
                      "пятьдесят", "шестьдесят", "семьдесят",
                      "восемьдесят", "девяносто"};

    if (n == 0) return "ноль";

    string result;

    if (n < 0) {
        result = "минус ";
        n = -n;
    }

    int ten = n / 10;
    int unit = n % 10;

    if (ten == 1) {
        result += teens[unit];
    } else {
        if (ten >= 2) {
            result += tens[ten];
            if (unit != 0) result += " ";
        }
        if (unit != 0) {
            result += units[unit];
        }
    }

    return result;
}

//------------------------------------------------------------------------------
int main()
{
    int numInputFirst{}, numInputSec{};

    SetConsoleCP(1251);
    SetConsoleOutputCP(1251);

    cout << "Введите целое число: ";
    cin >> numInputFirst;
    cout << "Введите целое число: ";
    cin >> numInputSec;

    if (numInputFirst <= -100 || numInputFirst >= 100
            || numInputSec <= -100 || numInputSec >= 100) {
        cout << "Ошибка! Одно из чисел вне диапазона!" << endl;
        return 0;
    }

    string firstWord = numberToWords(numInputFirst);
    string secondWord = numberToWords(numInputSec);

    if (numInputFirst < numInputSec) {
        cout << firstWord << " меньше чем " << secondWord << endl;
    } else if (numInputFirst > numInputSec) {
        cout << firstWord << " больше чем " << secondWord << endl;
    } else {
        cout << firstWord << " равно " << secondWord << endl;
    }

    return 0;
}

//------------------------------------------------------------------------------
