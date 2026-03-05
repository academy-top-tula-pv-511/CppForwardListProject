#include <iostream>

template <typename T>
struct Node
{
    T value{};
    Node<T>* next{};
};

template <typename T>
struct ForwardList
{
    Node<T>* head{};
    int size{};
};

template <typename T>
void ForwardListPush(ForwardList<T>& flist, T value);

template <typename T>
T ForwardListPop(ForwardList<T>& flist);

template <typename T>
T ForwardListTop(ForwardList<T>& flist);

template <typename T>
T ForwardListAt(ForwardList<T> flist, int index);

template <typename T>
bool ForwardListContains(ForwardList<T> flist, T value);

template <typename T>
int ForwardListIndex(ForwardList<T> flist, T value);

template <typename T>
void ForwardListPrint(ForwardList<T> flist);



int main()
{
    ForwardList<int> flist;

    for (int i{}; i < 5; i++)
        ForwardListPush(flist, (i + 1) * 100);

    ForwardListPrint(flist);

    std::cout << ForwardListAt(flist, 3) << "\n";

    /*for (int i{}; i < 3; i++)
        std::cout << ForwardListPop(flist) << "\n";

    ForwardListPrint(flist);*/
}

template <typename T>
void ForwardListPush(ForwardList<T>& flist, T value)
{
    Node<T>* node{ new Node<T> };
    node->value = value;
    node->next = flist.head;
    flist.head = node;
    flist.size++;
}

template<typename T>
T ForwardListPop(ForwardList<T>& flist)
{
    Node<T>* node{ flist.head };
    T value{ node->value };
    flist.head = node->next;
    delete node;
    flist.size--;
    return value;
}

template<typename T>
T ForwardListTop(ForwardList<T>& flist)
{
    return flist.head->value;
}

template<typename T>
T ForwardListAt(ForwardList<T> flist, int index)
{
    Node<T>* node{ flist.head };
    for (int i{}; i < index; i++)
        node = node->next;
    return node->value;
}

template<typename T>
bool ForwardListContains(ForwardList<T> flist, T value)
{
    Node<T>* node{ flist.head };
    while (node)
    {
        if (node->value == value)
            return true;
        node = node->next;
    }
    return false;
}

template<typename T>
int ForwardListIndex(ForwardList<T> flist, T value)
{
    Node<T>* node{ flist.head };
    int index{};
    while (node)
    {
        if (node->value == value)
            return index;
        index++;
        node = node->next;
    }
    return -1;
}

template<typename T>
void ForwardListPrint(ForwardList<T> flist)
{
    Node<T>* node{ flist.head };
    while (node)
    {
        std::cout << node->value << " ";
        node = node->next;
    }
    std::cout << "\n";
}
