#include "include/list.h"

void List::print_menu() {
    int choice;
    cout << "**************************\n" << endl;
    cout << "1. print list\n" << endl;
    cout << "2. Add to list\n" << endl;
    cout << "3. Delete from list\n" << endl;
    cout << "4. Quit\n" << endl;
    cout << "Enter choice and press enter : \n" << endl;
    cin >> choice;
    if(choice == 1) {
        print_list();
        cout << "Name is :" << name << endl;
    } else if(choice == 2) {
        add_item();
    } else if(choice == 3) {
        delete_item();
    } else if(choice == 4) {
        cout << "Quit" << endl;
        exit(0);
    } else {
        cout << "Invalid choice" << endl;
    }
}
void List::add_item(){
    cout << "ADD item : \n" << endl;
    string item;
    cin >> item;
    item_list.push_back(item);
    cout << "successfully added items\n\n" << endl;
    print_menu();
    
}

void List::delete_item(){
    cout << "\n************Delete Item****************\n";
    cout << "Enter index of item to delete : \n" << endl;
    if(item_list.size()){
        for(int i = 0; i<int(item_list.size()); i++)
        {
            cout << i << " : " << item_list[i] << endl;
        }
        int idx;
        cin >> idx;
        item_list.erase(item_list.begin() + idx);
    }
    else{
        cout << "no items in the list" << endl;
    }
    print_menu();
}

void List::print_list()
{
    cout << "\n************printing list******** \n\n";
    if(item_list.size() != 0)
    {
        for(int l_idx = 0; l_idx < int(item_list.size()); l_idx++){
            cout << l_idx <<" - " << item_list[l_idx] << "\n";
        }
    }
    else
    {
        cout << "List is empty. \n\n";
    }   
    cout << "M- menu\n";
    char choice;
    cin >> choice;
    
    if(choice == 'M' || choice == 'm'){
        print_menu();
    }
    else{
        cout << "Invalid choice. Quitting.. \n";
    }
}