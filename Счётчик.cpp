// Калькулятор двух числе.cpp : Этот файл содержит функцию "main". Здесь начинается и заканчивается выполнение программы.
//

#include <iostream>
#include <string>
#include <Windows.h>

using namespace std;

class Counter {
private:
	int value; // приватное поле

public:
	// Конструктор по умолчанию 
	Counter()
	{
		value = 1;
	}

	//Конструктор с параметром
	Counter(int startValue)
	{
		value = startValue;
	}

	//Увеличение
	void increment() {
		value++;
	}

	//уменьшение
	void decrement() {
		value--;
	}

	//получение значение
	int getValue() const {
		return value;
	}
};


int main()
{
	string answer;
	Counter counter;

	setlocale(LC_ALL, "Russian");
	SetConsoleCP(1251);
	SetConsoleOutputCP(1251);

	cout << "Вы хотите указать начальное значение счетчика? Введите да или нет: ";
	cin >> answer;

	if (answer == "да")
	{
		int start;
		cout << "Введите начальное значение счётчика: ";
		cin >> start;
		counter = Counter(start); // создаём с заданным значением
	}
	else if(answer == "нет")
	{
		cout << "До свидания!" << endl;
		return 0;
	}

	char command;

	while (true)
	{
		cout << "Введите команду ('+', '-', '=' и 'x'): ";
		cin >> command;

		if (command == '+')
		{
			counter.increment();
		}
		else if (command == '-')
		{
			counter.decrement();
		}
		else if (command == '=')
		{
			cout << counter.getValue() << endl;
		}
		else if (command == 'x')
		{
			cout << "До свидания!" << endl;
			break;
		}
	}

	return 0;
}

