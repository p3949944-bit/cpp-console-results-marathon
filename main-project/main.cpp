#include <iostream>
#include <iomanip>

using namespace std;

#include "member_results.h"
#include "file_member.h"
#include "constants.h"

int main()
{
    setlocale(LC_ALL, "Russian");
    cout << "Лабораторная работа №8. GIT\n";
    cout << "Вариант №1. Результаты марафона\n";
    cout << "Автор: Павел Архиреев\n\n";
    member_results* results[MAX_FILE_ROWS_COUNT];
    int size;
    try
    {
        read("data.txt", results, size);
        cout << "***** Результаты марафона *****\n\n";
        for (int i = 0; i < size; i++)
        {
            /********** вывод участника **********/
            // вывод номера
            cout << "Номер...........: " << results[i]->number << '\n';
            cout << "Участник........: ";
            // вывод фамилии
            cout << results[i]->member.last_name << " ";
            // вывод первой буквы имени
            cout << results[i]->member.first_name[0] << ". ";
            // вывод первой буквы отчества
            cout << results[i]->member.middle_name[0] << ".";
            cout << '\n';
            // вывод клуба
            cout << "Клуб............: " << results[i]->club << '\n';
            /********** вывод времени старта **********/
            cout << "Старт...........: ";
            // вывод часов
            cout << setw(2) << setfill('0') << results[i]->start.hours << ':';
            // вывод минут
            cout << setw(2) << setfill('0') << results[i]->start.minutes << ':';
            // вывод секунд
            cout << setw(2) << setfill('0') << results[i]->start.seconds;
            cout << '\n';
            /********** вывод времени финиша **********/
            cout << "Финиш...........: ";
            // вывод часов
            cout << setw(2) << setfill('0') << results[i]->finish.hours << ':';
            // вывод минут
            cout << setw(2) << setfill('0') << results[i]->finish.minutes << ':';
            // вывод секунд
            cout << setw(2) << setfill('0') << results[i]->finish.seconds;
            cout << '\n';
            cout << '\n';
        }
        for (int i = 0; i < size; i++)
        {
            delete results[i];
        }
    }
    catch (const char* error)
    {
        cout << error << '\n';
    }
    return 0;
}
