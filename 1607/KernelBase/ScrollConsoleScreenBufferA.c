/*
 * XREFs of ScrollConsoleScreenBufferA @ 0x1800AFE60
 * Callers:
 *     <none>
 * Callees:
 *     ScrollConsoleScreenBufferInternal @ 0x1800AFE84 (ScrollConsoleScreenBufferInternal.c)
 */

BOOL __stdcall ScrollConsoleScreenBufferA(
        HANDLE hConsoleOutput,
        const SMALL_RECT *lpScrollRectangle,
        const SMALL_RECT *lpClipRectangle,
        COORD dwDestinationOrigin,
        const CHAR_INFO *lpFill)
{
  return ((__int64 (__fastcall *)(_DWORD, _DWORD, _DWORD, _DWORD, __int64, char))ScrollConsoleScreenBufferInternal)(
           (_DWORD)hConsoleOutput,
           (_DWORD)lpScrollRectangle,
           (_DWORD)lpClipRectangle,
           dwDestinationOrigin,
           (__int64)lpFill,
           0);
}
