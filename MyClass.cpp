// MyClass.cpp : Этот файл содержит функцию "main". Здесь начинается и заканчивается выполнение программы.
#include <iostream>
#include <string>
#include <windows.h> // Обязательно для работы с кодировкой

using namespace std; // Чтобы не писать везде std::

class Student {
private:
    wstring name; // Используем широкую строку для русского языка
    int age;

public:
    // Конструктор принимает wstring
    Student(wstring n, int a) {
        name = n;
        age = a;
    }

    // Метод вывода
    void printInfo() {
        wcout << L"Студент: " << name << L", Возраст: " << age << endl;
    }
void setAge(int newAge) {
    if (newAge > 0) {
        age - newAge;
        wcout << L"Возраст обновлен." << endl;
    }
 }   
};

int main() {
    // Настройка консоли для русского языка
    SetConsoleOutputCP(CP_UTF8);
    SetConsoleCP(CP_UTF8);
    setlocale(LC_ALL, "ru_RU.UTF-8");

    // Вызов конструктора с префиксом L перед строкой (это важно!)
    Student s1(L"Иван", 20);
    s1.printInfo();

    system("pause"); // Чтобы консоль не закрывалась сразу
    return 0;
}
