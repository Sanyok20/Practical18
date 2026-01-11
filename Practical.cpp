#include <iostream>
using namespace std;

struct FullName
{
    string last_name;
    string first_name;
    string middle_name;
};

struct Additional_info
{
    int number_of_calls;
    string last_call;
    int num_of_phone_nums;
};

class Abonent
{
private:
    FullName f_n;
    int home_phone;
    int work_phone;
    int mobile_phone;
    Additional_info a_i;
    static int number_of_abonents;
public:
    Abonent() : f_n{ "no last name", "no first name", "no middle name" }, home_phone{ 0 }, work_phone{ 0 }, mobile_phone{ 0 }, a_i{ 0, "no last call", 0 } { number_of_abonents++; };
    Abonent(string last_name) : Abonent()
    {
        f_n.last_name = last_name;
    }
    Abonent(string last_name, string first_name) : Abonent(last_name)
    {
        f_n.first_name = first_name;
    }
    Abonent(string last_name, string first_name, string middle_name) : Abonent(last_name, first_name)
    {
        f_n.middle_name = middle_name;
    }
    Abonent(string last_name, string first_name, string middle_name, int home, int work, int mobile) : Abonent(last_name, first_name, middle_name)
    {
        home_phone = home;
        work_phone = work;
        mobile_phone = mobile;
    }
    
    Abonent(string last_name, string first_name, string middle_name, int home, int work, int mobile, int calls, string last_call, int phones ) : Abonent(last_name, first_name, middle_name, home, work, mobile)
    {
        a_i.number_of_calls = calls;
        a_i.last_call = last_call;
        a_i.num_of_phone_nums = phones;

    }
    void setHomePhone(int phone)
    {
        home_phone = phone;
    }
    void setWorkPhone(int phone)
    {
        work_phone = phone;
    }
    void setMobilePhone(int phone)
    {
        mobile_phone = phone;
    }
    void setNumberOfCalls(int n)
    {
        a_i.number_of_calls = n;
    }
    void setLastCall(string day)
    {
        a_i.last_call = day;
    }
    void setNumOfPhones(int n)
    {
        a_i.num_of_phone_nums = n;
    }
    void Print()const
    {
        cout << "Last name : " << f_n.last_name << endl;
        cout << "First name : " << f_n.first_name << endl;
        cout << "Middle name : " << f_n.middle_name << endl;
        cout << "Home phone : " << home_phone << endl;
        cout << "Work phone : " << work_phone << endl;
        cout << "Mobile phone : " << mobile_phone << endl;
        cout << "Number of calls : " << a_i.number_of_calls << endl;
        cout << "Last call : " << a_i.last_call << endl;
        cout << "Number of phone numbers : " << a_i.num_of_phone_nums << endl;
    }
    string getName()const
    {
        return f_n.first_name;
    }
    int getPhone()const
    {
        return work_phone;
    }
    static int getAbonentsCount()
    {
        return number_of_abonents;
    }
};

int Abonent::number_of_abonents = 0;

int main()
{
    Abonent a("Shevchenko", "Ivan", "Dmytrovich", 2335627, 975263147, 682758927, 6, "Monday", 25);
    a.Print();
    Abonent a2("Pylypchuk", "Vasyl", "Sergiyovich", 2572568, 955468792, 662578951, 7, "Tuesday", 18);
    a2.Print();
    Abonent a3("Dmytrenko", "Orest", "Yosypovich", 43569874, 682256446, 672302546, 2, "Saturday", 33);
    a3.Print();
    cout << "Total abonents : " << Abonent::getAbonentsCount() << endl;
}

