/*
 * XREFs of ConsoleCallServer @ 0x18000C92C
 * Callers:
 *     SetConsoleTextAttribute @ 0x180009890 (SetConsoleTextAttribute.c)
 *     SetConsoleCursorPosition @ 0x18000A1F0 (SetConsoleCursorPosition.c)
 *     GetConsoleScreenBufferInfoEx @ 0x18000BC50 (GetConsoleScreenBufferInfoEx.c)
 *     SetTEBLangID @ 0x18000C7A4 (SetTEBLangID.c)
 *     GetConsoleCP @ 0x180075F60 (GetConsoleCP.c)
 *     GetNumberOfConsoleInputEvents @ 0x180076270 (GetNumberOfConsoleInputEvents.c)
 *     FlushConsoleInputBuffer @ 0x180076630 (FlushConsoleInputBuffer.c)
 *     CreateConsoleScreenBuffer @ 0x1800C1C10 (CreateConsoleScreenBuffer.c)
 *     FillConsoleOutput @ 0x1800C1E58 (FillConsoleOutput.c)
 *     SetLastConsoleEventActive @ 0x1800C2380 (SetLastConsoleEventActive.c)
 *     GenerateConsoleCtrlEvent @ 0x1800C23B0 (GenerateConsoleCtrlEvent.c)
 *     GetConsoleCursorInfo @ 0x1800C2420 (GetConsoleCursorInfo.c)
 *     GetLargestConsoleWindowSize @ 0x1800C2510 (GetLargestConsoleWindowSize.c)
 *     ScrollConsoleScreenBufferInternal @ 0x1800C2580 (ScrollConsoleScreenBufferInternal.c)
 *     SetConsoleActiveScreenBuffer @ 0x1800C2640 (SetConsoleActiveScreenBuffer.c)
 *     SetConsoleCP @ 0x1800C2690 (SetConsoleCP.c)
 *     SetConsoleCursorInfo @ 0x1800C26E0 (SetConsoleCursorInfo.c)
 *     SetConsoleOutputCP @ 0x1800C2740 (SetConsoleOutputCP.c)
 *     SetConsoleScreenBufferInfoEx @ 0x1800C27B0 (SetConsoleScreenBufferInfoEx.c)
 *     SetConsoleScreenBufferSize @ 0x1800C2880 (SetConsoleScreenBufferSize.c)
 *     SetConsoleWindowInfo @ 0x1800C28D0 (SetConsoleWindowInfo.c)
 * Callees:
 *     ConsoleCallServerGeneric @ 0x18000CA20 (ConsoleCallServerGeneric.c)
 */

__int64 __fastcall ConsoleCallServer(__int64 a1, __int64 a2, __int64 a3, int a4)
{
  return ConsoleCallServerGeneric(NtCurrentPeb()->ProcessParameters->ConsoleHandle, a4, 0LL, 0, 0LL, 0);
}
