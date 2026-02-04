#include <iostream>
#include <vector>
#include <string>
#include <ctime>

using namespace std;

class Library {
    public:
        static vector<string> books;
    private:
        int book_count;
    public:
        void delete_book(string id);

};

class Book {
    public:
        string id;
        string name;
        string author;
        int weight;
        string size;
        string description;
        
};

class Digital_book : public Book {
    string id;
    string digital_text;
    int number_in_system;
    int count;
};

class Physical_book : public Book {
    bool availability;
    string id;
    time_t when_taken;
};

class Member {
    time_t when_took;
    string name;
    string adress; //where to nuke if havent returnded

};