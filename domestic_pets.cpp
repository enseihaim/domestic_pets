#include <iostream>
#include <Windows.h>
#include <string>
using namespace std;

class domestic_pets
{
protected:
    string name;
	string characteristic;
public:
	domestic_pets(string n, string c) : name(n), characteristic(c) {}

    virtual void Sound() {
        cout << "Тварина видає звук." << endl;
    }
	virtual void ShowInfo() {
		cout << "Ім'я: " << name << endl;
	}
    virtual void Type() {
        cout << "Це домашня тварина." << endl;
    }
	void showCharacteristic() {
		cout << "Характеристика: " << characteristic << endl;
	}
};
class dog : public domestic_pets
{
public:
	dog(string n, string c) : domestic_pets(n, c) {}
	void Sound() override {
		cout << "Гав-гав" << endl;
	}
	void Type() override {
		cout << "Це собака" << endl;
	}
};
class cat : public domestic_pets
{
public:
	cat(string n, string c) : domestic_pets(n, c) {}
	void Sound() override {
		cout << "Мяу - мяу" << endl;
	}
	void Type() override {
		cout << "Це кіт" << endl;
	}
};
class parrot : public domestic_pets
{
public:
	parrot(string n, string c) : domestic_pets(n, c) {}
	void Sound() override {
		cout << "Чірік-чірік" << endl;
	}
	void Type() override {
		cout << "Це папуга" << endl;
	}
};
class hamster : public domestic_pets
{
public:
	hamster(string n, string c) : domestic_pets(n, c) {}
	void Sound() override {
		cout << "Пі-пі" << endl;
	}
	void Type() override {
		cout << "Це хом'як" << endl;
	}
};

int main()
{
SetConsoleCP(1251);
SetConsoleOutputCP(1251);


dog dog("Бобік", "Вірний друг");
cat cat("Мурчик", "Лагідний");
parrot parrot("Кеша", "Говорить");
hamster hamster("Хомка", "Маленький");
dog.Sound();
dog.Type();
dog.ShowInfo();
dog.showCharacteristic();
cout << endl;

cat.Sound();
cat.Type();
cat.ShowInfo();
cat.showCharacteristic();
cout << endl;

parrot.Sound();
parrot.Type();
parrot.ShowInfo();
parrot.showCharacteristic();
cout << endl;

hamster.Sound();
hamster.Type();
hamster.ShowInfo();
hamster.showCharacteristic();
cout << endl;
}

