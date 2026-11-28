/*
 * XREFs of ConsoleCallServerWithBuffers @ 0x18000C8CC
 * Callers:
 *     GetConsoleInput @ 0x18000C800 (GetConsoleInput.c)
 *     SetConsoleTitleW @ 0x180073870 (SetConsoleTitleW.c)
 *     ReadConsoleOutputInternal @ 0x180083C30 (ReadConsoleOutputInternal.c)
 *     WriteConsoleOutputInternal @ 0x180083E80 (WriteConsoleOutputInternal.c)
 *     ReadConsoleOutputString @ 0x1800C2098 (ReadConsoleOutputString.c)
 *     WriteConsoleInputInternal @ 0x1800C2164 (WriteConsoleInputInternal.c)
 *     WriteConsoleOutputString @ 0x1800C22E8 (WriteConsoleOutputString.c)
 *     GetConsoleProcessList @ 0x1800C2490 (GetConsoleProcessList.c)
 * Callees:
 *     ConsoleCallServerGeneric @ 0x18000CA20 (ConsoleCallServerGeneric.c)
 */

__int64 __fastcall ConsoleCallServerWithBuffers(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        int a4,
        __int64 a5,
        int a6,
        __int64 a7,
        int a8)
{
  return ConsoleCallServerGeneric(NtCurrentPeb()->ProcessParameters->ConsoleHandle, a4, a5, a6, a7, a8);
}
