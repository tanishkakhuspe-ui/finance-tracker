#include <iostream>
#include <vector>
#include <string>
using namespace std;

struct Expense {
    string category;
    double amount;
};

class FinanceTracker {
    vector<Expense> expenses;
    double budget;

public:
    FinanceTracker(double b) {
        budget = b;
    }

    void addExpense(string category, double amount) {
        Expense e = {category, amount};
        expenses.push_back(e);
        cout << "✅ Expense added successfully!\n";
    }

    void showSummary() {
        double total = 0;
        cout << "\n==============================\n";
        cout << " Expense Summary\n";
        cout << "==============================\n";
        for (auto &e : expenses) {
            cout << "Category: " << e.category 
                 << " | Amount: " << e.amount << "\n";
            total += e.amount;
        }
        cout << "------------------------------\n";
        cout << "Total Expenses: " << total << "\n";
        cout << "Remaining Budget: " << budget - total << "\n";

        if (total > budget) {
            cout << "⚠️ Warning: You have exceeded your budget!\n";
        }
        cout << "==============================\n";
    }

    void expenseByCategory(string category) {
        double totalCat = 0;
        for (auto &e : expenses) {
            if (e.category == category)
                totalCat += e.amount;
        }
        cout << "\n💡 Total spent on " << category << ": " << totalCat << "\n";
    }
};

int main() {
    double budget;
    cout << "Enter your monthly budget: ";
    cin >> budget;

    FinanceTracker tracker(budget);

    int choice;
    do {
        cout << "\n==============================\n";
        cout << " Personal Finance Tracker\n";
        cout << "==============================\n";
        cout << "1. Add Expense\n";
        cout << "2. Show Summary\n";
        cout << "3. Show Expense by Category\n";
        cout << "4. Exit\n";
        cout << "Enter choice: ";
        cin >> choice;

        if (choice == 1) {
            string cat;
            double amt;
            cout << "Enter category (Food/Travel/Shopping/etc): ";
            cin >> cat;
            cout << "Enter amount: ";
            cin >> amt;
            tracker.addExpense(cat, amt);
        } 
        else if (choice == 2) {
            tracker.showSummary();
        } 
        else if (choice == 3) {
            string cat;
            cout << "Enter category to check: ";
            cin >> cat;
            tracker.expenseByCategory(cat);
        }
    } while (choice != 4);

    cout << "\nThank you for using Finance Tracker! 🎉\n";
    return 0;
}
