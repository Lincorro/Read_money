/*Задание 3. Реализация программы чтения ведомости
Что нужно сделать
Реализуйте программу чтения информации из ведомости по учёту выплат. Сама ведомость представляет собой следующую таблицу: 

имя и фамилия человека; 
количество денег, которые были выплачены лицу; 
дата выплаты в формате ДД.ММ.ГГГГ.
На основе данных из ведомости следует подсчитать общее количество выплаченных средств и определить человека с максимальной суммой выплат.*/

#include <iostream>
#include <fstream>
#include <string>

using namespace std;

int main()
{
    string name;
    string lastname;
    string max_name;
    string max_lastname;
    string date;
    int money=0;
    int max_salary=0;
    int final = 0;
    ifstream balanse;
    balanse.open("money.txt");

    while (balanse >> name >> lastname >> money >> date)
    {
        if (max_salary < money)
        {
            max_salary = money;
            max_name = name;
            max_lastname = lastname;
        }
        final += money;
    }
    balanse.close();

    cout << max_name << " " << max_lastname << " " << max_salary << " \n";
    cout << "money all: " << final;
    
}

