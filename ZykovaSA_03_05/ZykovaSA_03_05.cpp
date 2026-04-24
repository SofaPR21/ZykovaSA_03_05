// ZykovaSA_03_05.cpp : Этот файл содержит функцию "main". Здесь начинается и заканчивается выполнение программы.
//

#include <iostream>
#include <windows.h>
using namespace std;

int main()
{
    setlocale(0, "RUS");
    // Забыла название нужного первого атрибута 
    HANDLE hSemaph = CreateSemaphore(NULL, 2, 2, L"Global\\Semaphore");

    if (WaitForSingleObject(hSemaph, 0) == WAIT_TIMEOUT) {
        cout << "Программа не может превышать больше 2-х копий" << endl;
        return 1;
    }
     
    ReleaseSemaphore(hSemaph, 1, NULL);
    cin.get();
    CloseHandle(hSemaph);
    return 0;
}

