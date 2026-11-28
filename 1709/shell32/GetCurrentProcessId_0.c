/*
 * XREFs of GetCurrentProcessId_0 @ 0x180104771
 * Callers:
 *     IsWallpaperDisabledByTerminalServerClient @ 0x18008CC08 (IsWallpaperDisabledByTerminalServerClient.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
DWORD __stdcall GetCurrentProcessId_0()
{
  return GetCurrentProcessId();
}
