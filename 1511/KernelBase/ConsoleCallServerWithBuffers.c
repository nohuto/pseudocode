/*
 * XREFs of ConsoleCallServerWithBuffers @ 0x18002BA0C
 * Callers:
 *     GetConsoleInput @ 0x18002B934 (GetConsoleInput.c)
 *     SetConsoleTitleW @ 0x18006E810 (SetConsoleTitleW.c)
 *     ReadConsoleOutputInternal @ 0x180074554 (ReadConsoleOutputInternal.c)
 *     WriteConsoleOutputInternal @ 0x180074784 (WriteConsoleOutputInternal.c)
 *     ReadConsoleOutputString @ 0x1800B0B40 (ReadConsoleOutputString.c)
 *     WriteConsoleInputInternal @ 0x1800B0C0C (WriteConsoleInputInternal.c)
 *     WriteConsoleOutputString @ 0x1800B0D90 (WriteConsoleOutputString.c)
 * Callees:
 *     ConsoleCallServerGeneric @ 0x18002C454 (ConsoleCallServerGeneric.c)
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
