#ifndef STDIO_H
#define STDIO_H

void putchar(char ch);
int getchar_nonblock(void);
int getchar(void);
long read_time(void);
void msleep(int msec);
void exit(long status);
void printf(const char *fmt, ...);

#endif