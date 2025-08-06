#include <iostream>
#include <fstream>
#include <string>
#include <iomanip>
#include <ctime>

#ifndef PRODUCT_H
#define PRODUCT_H

using namespace std;

class prod_manage {
public:
    int prod_id;
    string prod_name;
    int prod_stocks;
    float prod_price;

    prod_manage() {}

    prod_manage(int p, string pn, int s, float c) {
        prod_id = p;
        prod_name = pn;
        prod_stocks = s;
        prod_price = c;
    }

    void get_prod_details();
    void display();
    void display_oneprod();
    void delet_prod(int del_id);
    void delet_prod(string del_name);
    void search_prod(int p_id);
    void search_prod(string p_name);
    void buy_prod();
    void low_stocks();
    void add_stocks();
    void supplier_info();
    void sales_info();
    void total_revenue();
};

class Billing : public prod_manage {
public:
    void generate_bill(const string& cust_name, int id, const string& name, int qty, float price, float total);
};

#endif






