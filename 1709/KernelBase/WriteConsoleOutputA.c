/*
 * XREFs of WriteConsoleOutputA @ 0x1800C5070
 * Callers:
 *     <none>
 * Callees:
 *     WriteConsoleOutputInternal @ 0x180081780 (WriteConsoleOutputInternal.c)
 */

BOOL __stdcall WriteConsoleOutputA(
        HANDLE hConsoleOutput,
        const CHAR_INFO *lpBuffer,
        COORD dwBufferSize,
        COORD dwBufferCoord,
        PSMALL_RECT lpWriteRegion)
{
  return WriteConsoleOutputInternal(
           (__int64)hConsoleOutput,
           (void *)lpBuffer,
           *(_DWORD *)&dwBufferSize,
           *(_DWORD *)&dwBufferCoord,
           (__int16 *)lpWriteRegion,
           0);
}
