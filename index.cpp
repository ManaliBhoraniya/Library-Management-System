#include <iostream>
#include <vector>
#include <string>
#include <climits>
#include <cstring>
#include <cstdlib>
#include <iomanip>
#include <cmath>

using namespace std;

class Book{
    public:
    int id;
    string title;
    string author;
    string status;

    Book(int id,string title,string author,string status)
    {
        this->id=id;
        this->title=title;
        this->author=author;
        this->status=status;
    }

    Book(int id,string title,string author)
    {
        this->id=id;
        this->title=title;
        this->author=author;
        this->status="Available";
    }

    void display()
    {
        cout<<endl<<"ID:"<<id<<endl;
        cout<<"Title:"<<title<<endl;
        cout<<"Author:"<<author<<endl;
        cout<<"Status:"<<status<<endl;
        cout<<endl;
    }

};

class LibraryManagementSystem{

    public:
    vector<Book> b1,b2;

    LibraryManagementSystem(){
    b1.push_back(Book(101,"The Alchemist","Paulo Coelho","Available"));
    b2.push_back(Book(102,"The Da Vinci Code","Dan Brown","Issued"));
    b1.push_back(Book(103,"A Game of Thrones","George R.R. Martin","Available"));
    b1.push_back(Book(104,"The Fault in Our Stars","John Green","Available"));
    b2.push_back(Book(105,"Pride and Prejudice","Jane Austen","Issued"));
    b1.push_back(Book(106,"The Hobbit","J.R.R. Tolkien","Available"));
    b2.push_back(Book(107,"1984","George Orwell","Issued"));
    b1.push_back(Book(108,"The Catcher in the Rye","J.D. Salinger","Available"));
    b1.push_back(Book(109,"The Kite Runner","Khaled Hosseini","Available"));
    }

    void displayall(){
        if(b1.empty() && b2.empty())
            {
                cout<<"No books are available";
                return;
            }
            cout<<"\tAvailable Books.\n";
            for(int i=0;i<b1.size();i++)
            b1[i].display();

            cout<<"\tIssued Books.\n";
            for(int i=0;i<b2.size();i++)
            b2[i].display();

    }

    void addbook(int n,string tl,string auth){
        for(int i=0;i<b1.size() || i<b2.size();i++)
        {
            if(n==b1[i].id || n==b2[i].id)
        {
            cout<<"This book is already available.\n";
            return;
        
        }
    }
    b1.push_back(Book(n,tl,auth));
    cout<<"Book is added successfully!\n3";
    }

    void updatebook(int a,int b){
        string s;
        for(int i=0;i<b1.size() || i<b2.size();i++)
        {
            if(a==b1[i].id)
            {
                if(b==1)
                {
                    cout<<"Enter new title: ";
                    cin>>s;
                    b1[i].title=s;
                    return;
                }
                if(b==2)
                {
                    cout<<"Enter new author: ";
                    cin>>s;
                    b1[i].author=s;
                    return;
                }
                if(b==3)
                {
                    cout<<"Enter new status: ";
                    cin>>s;
                    b1[i].status=s;
                    return;
                }
            }
            else if(a==b2[i].id)
            {
                if(b==1)
                {
                    cout<<"Enter new title: ";
                    cin>>s;
                    b2[i].title=s;
                    return;
                }
                if(b==2)
                {
                    cout<<"Enter new author: ";
                    cin>>s;
                    b2[i].author=s;
                    return;
                }
                if(b==2)
                {
                    cout<<"Enter new status: ";
                    cin>>s;
                    b2[i].status=s;
                    return;
                }
            }
        }
                cout<<"Book not found in the library.\n";
                return;
    }

    void searchbook(int n) {
        
        for(int i=0;i<b1.size() || i<b2.size();i++)
        {
            if(n==b1[i].id)
            {
                b1[i].display();
                return;
            }
            else if(n==b2[i].id){
                b2[i].display();
                return;
            }
        }
                cout<<"Book not found in the library.\n";
                return;
    }

    void issuebook(int n){
        for(int i=0;i<b1.size();i++){

            if(n==b1[i].id)
            {
                b1[i].status="Issued";
                b2.push_back(b1[i]);
                b1.erase(b1.begin()+i); 
                cout<<"Book issued successfully!\n";
                return;
            }
        }
        for(int i=0;i<b2.size();i++){
            if(n==b2[i].id)
            {
                cout<<"Book is already issued.\n";
                return;
            }
        }
                cout<<"Book not found in the library.\n";
        
    }

    void returnbook(int n){
        for(int i=0;i<b2.size();i++){
            if(n==b2[i].id){

                b2[i].status="Available";
                b1.push_back(b2[i]);
                b2.erase(b2.begin()+i); 
                cout<<"Book returned successfully!\n";
                return;
            }
        }
        for(int i=0;i<b1.size();i++){
            if(n==b1[i].id)
            {
                cout<<"Book is already returned.\n";
                return;
            }
        }
                cout<<"Book not found in the library.\n";
    }

};

int main(){

    LibraryManagementSystem lmt;

    while(1)
    {

    cout<<"\n---Library Management System---\n";
    cout<<"1.View all books\n";
    cout<<"2.Add book\n";
    cout<<"3.Update book\n";
    cout<<"4.Search book\n";
    cout<<"5.Issue book\n";
    cout<<"6.Return book\n";
    cout<<"7.Exit\n";

    int m;
    cout<<"Enter your choice: ";
    cin>>m;

    switch(m){
        
        case 1 : {
            lmt.displayall();
            break;
        }
        

    case 2 : {
        int n;
        string name,tl,auth,st;
        cout<<"\nEnter Title: ";
        cin.ignore();
        getline(cin,tl);
        cout<<"Enter Author: ";
        getline(cin,auth);
        cout<<"Enter ID: ";
        cin>>n;

        lmt.addbook(n,tl,auth);
        break;
        }
        

    case 3 : {
        int m,n;
        cout<<"\nEnter Book ID: ";
        cin>>m;

         cout<<"What do you want to update?\n";
         cout<<"1.Title\n";
         cout<<"2.Author\n";
         cout<<"3.status\n";
         cout<<"\nEnter choice: ";
         cin>>n;

         lmt.updatebook(m,n);
         break;
        }
        

    case 4 : {
        int n;
        cout<<"\nEnter Book ID: ";
        cin>>n;
        lmt.searchbook(n);
        break;
        }
        

    case 5 : {
        int n;
        cout<<"\nEnter book id to issue: ";
        cin>>n;

        lmt.issuebook(n);
        break;
        }
        
 
    case 6 : {
        int n;
        cout<<"\nEnter book id to return: ";
        cin>>n;

        lmt.returnbook(n);
        break;
        }
        

    case 7 : return 0;
             break;

    default : {
        cout<<"Task is not possible.\n";
        }
        break;
    }

}

    return 0;
}