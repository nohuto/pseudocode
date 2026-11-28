/*
 * XREFs of GetCurrentProcessId_0 @ 0x1801A3DB2
 * Callers:
 *     IsWallpaperDisabledByTerminalServerClient @ 0x180091FE0 (IsWallpaperDisabledByTerminalServerClient.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
DWORD __stdcall GetCurrentProcessId_0()
{
  return GetCurrentProcessId();
}
