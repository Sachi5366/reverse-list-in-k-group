#include <bits/stdc++.h>
using namespace std;

struct ListNode {
    int val;
    ListNode *next;
    ListNode(int x) : val(x), next(NULL) {}
};

class Solution {
public:
    ListNode* reverseKGroup(ListNode* head, int k) {
        if (!head || k == 1) return head;

        ListNode *dummy = new ListNode(0);
        dummy->next = head;
        ListNode *curr = dummy, *prev = dummy, *nex = dummy;

        // Count length
        int count = 0;
        while (curr->next) {
            curr = curr->next;
            count++;
        }

        // Reverse in groups of k
        while (count >= k) {
            curr = prev->next;
            nex = curr->next;
            for (int i = 1; i < k; i++) {
                curr->next = nex->next;
                nex->next = prev->next;
                prev->next = nex;
                nex = curr->next;
            }
            prev = curr;
            count -= k;
        }
        return dummy->next;
    }
};

// Helper to create and print list
ListNode* createList(vector<int>& arr) {
    ListNode* head = new ListNode(arr[0]);
    ListNode* temp = head;
    for (int i = 1; i < arr.size(); i++) {
        temp->next = new ListNode(arr[i]);
        temp = temp->next;
    }
    return head;
}

void printList(ListNode* head) {
    while (head) {
        cout << head->val << " ";
        head = head->next;
    }
    cout << endl;
}

int main() {
    vector<int> arr = {1,2,3,4,5};
    int k = 2;

    ListNode* head = createList(arr);
    Solution obj;
    head = obj.reverseKGroup(head, k);
    printList(head);

    return 0;
}

