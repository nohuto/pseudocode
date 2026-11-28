/*
 * XREFs of WriteConsoleOutputW @ 0x1800AFCF0
 * Callers:
 *     <none>
 * Callees:
 *     WriteConsoleOutputInternal @ 0x1800AFA30 (WriteConsoleOutputInternal.c)
 */

BOOL __stdcall WriteConsoleOutputW(
        HANDLE hConsoleOutput,
        const CHAR_INFO *lpBuffer,
        COORD dwBufferSize,
        COORD dwBufferCoord,
        PSMALL_RECT lpWriteRegion)
{
  return WriteConsoleOutputInternal(
           (__int64)hConsoleOutput,
           (char *)lpBuffer,
           *(_DWORD *)&dwBufferSize,
           *(_DWORD *)&dwBufferCoord,
           (__int16 *)lpWriteRegion,
           1);
}
