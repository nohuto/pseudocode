/*
 * XREFs of GetCurrentProcessId_0 @ 0x180166E7E
 * Callers:
 *     IsWallpaperDisabledByTerminalServerClient @ 0x1800DC130 (IsWallpaperDisabledByTerminalServerClient.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
DWORD __stdcall GetCurrentProcessId_0()
{
  return GetCurrentProcessId();
}
