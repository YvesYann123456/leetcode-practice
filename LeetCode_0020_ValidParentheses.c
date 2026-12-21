#include <stdio.h>

#define MAX 1000

char st[MAX];
int top = -1;

void push(char c) {
    st[++top] = c;
}

char pop() {
    return st[top--];
}

int isEmpty() {
    return top == -1;
}

char peek() {
    return st[top];
}

int match(char left, char right) {
    if (left == '(' && right == ')') return 1;
    if (left == '[' && right == ']') return 1;
    if (left == '{' && right == '}') return 1;
    return 0;
}

int isValid(char *s) {
    int i;
    for (i = 0; s[i] != '\0'; i++) {
        char ch = s[i];
        if (ch == '(' || ch == '[' || ch == '{') {
            push(ch);
        } else {
            if (isEmpty()) return 0;
            if (!match(peek(), ch)) return 0;
            pop();
        }
    }
    return isEmpty();
}

int main() {
    char *tests[4] = {"()", "()[]{}", "(]", "([)]"};
    int i;
    for (i = 0; i < 4; i++) {
        top = -1;
        printf("%s -> %s\n", tests[i], isValid(tests[i]) ? "true" : "false");
    }
    return 0;
}
