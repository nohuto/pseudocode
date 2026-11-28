/*
 * XREFs of ConsoleCallServer @ 0x18002D80C
 * Callers:
 *     SetConsoleTextAttribute @ 0x18002AE30 (SetConsoleTextAttribute.c)
 *     SetConsoleCursorPosition @ 0x18002AE80 (SetConsoleCursorPosition.c)
 *     GetConsoleScreenBufferInfoEx @ 0x18002C8D0 (GetConsoleScreenBufferInfoEx.c)
 *     SetTEBLangID @ 0x18002D6DC (SetTEBLangID.c)
 *     GetConsoleCP @ 0x18007C0A0 (GetConsoleCP.c)
 *     GetNumberOfConsoleInputEvents @ 0x18007C740 (GetNumberOfConsoleInputEvents.c)
 *     FlushConsoleInputBuffer @ 0x18007C910 (FlushConsoleInputBuffer.c)
 *     GetConsoleCursorInfo @ 0x180083890 (GetConsoleCursorInfo.c)
 *     GetLargestConsoleWindowSize @ 0x180083930 (GetLargestConsoleWindowSize.c)
 *     CreateConsoleScreenBuffer @ 0x1800C4A30 (CreateConsoleScreenBuffer.c)
 *     FillConsoleOutput @ 0x1800C4C78 (FillConsoleOutput.c)
 *     SetLastConsoleEventActive @ 0x1800C51D0 (SetLastConsoleEventActive.c)
 *     GenerateConsoleCtrlEvent @ 0x1800C5200 (GenerateConsoleCtrlEvent.c)
 *     ScrollConsoleScreenBufferInternal @ 0x1800C5310 (ScrollConsoleScreenBufferInternal.c)
 *     SetConsoleActiveScreenBuffer @ 0x1800C53D0 (SetConsoleActiveScreenBuffer.c)
 *     SetConsoleCP @ 0x1800C5420 (SetConsoleCP.c)
 *     SetConsoleCursorInfo @ 0x1800C5470 (SetConsoleCursorInfo.c)
 *     SetConsoleOutputCP @ 0x1800C54D0 (SetConsoleOutputCP.c)
 *     SetConsoleScreenBufferInfoEx @ 0x1800C5540 (SetConsoleScreenBufferInfoEx.c)
 *     SetConsoleScreenBufferSize @ 0x1800C5610 (SetConsoleScreenBufferSize.c)
 *     SetConsoleWindowInfo @ 0x1800C5660 (SetConsoleWindowInfo.c)
 * Callees:
 *     ConsoleCallServerGeneric @ 0x18002D960 (ConsoleCallServerGeneric.c)
 */

__int64 __fastcall ConsoleCallServer(__int64 a1, __int64 a2, __int64 a3, int a4)
{
  return ConsoleCallServerGeneric(NtCurrentPeb()->ProcessParameters->ConsoleHandle, a4, 0LL, 0, 0LL, 0);
}
