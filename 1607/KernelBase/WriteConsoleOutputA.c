/*
 * XREFs of WriteConsoleOutputA @ 0x1800AF960
 * Callers:
 *     <none>
 * Callees:
 *     WriteConsoleOutputInternal @ 0x1800AFA30 (WriteConsoleOutputInternal.c)
 */

BOOL __stdcall WriteConsoleOutputA(
        HANDLE hConsoleOutput,
        const CHAR_INFO *lpBuffer,
        COORD dwBufferSize,
        COORD dwBufferCoord,
        PSMALL_RECT lpWriteRegion)
{
  char v6; // [rsp+28h] [rbp-10h]

  v6 = 0;
  return WriteConsoleOutputInternal(hConsoleOutput, lpBuffer, dwBufferSize, dwBufferCoord, lpWriteRegion, v6);
}
