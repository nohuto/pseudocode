/*
 * XREFs of ConsoleCallServerWithBuffers @ 0x18002D850
 * Callers:
 *     GetConsoleInput @ 0x18002D740 (GetConsoleInput.c)
 *     SetConsoleTitleW @ 0x180079E30 (SetConsoleTitleW.c)
 *     ReadConsoleOutputInternal @ 0x180081530 (ReadConsoleOutputInternal.c)
 *     ReadConsoleOutputString @ 0x1800C4EE8 (ReadConsoleOutputString.c)
 *     WriteConsoleInputInternal @ 0x1800C4FB4 (WriteConsoleInputInternal.c)
 *     WriteConsoleOutputString @ 0x1800C5138 (WriteConsoleOutputString.c)
 *     GetConsoleProcessList @ 0x1800C5270 (GetConsoleProcessList.c)
 * Callees:
 *     ConsoleCallServerGeneric @ 0x18002D960 (ConsoleCallServerGeneric.c)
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
