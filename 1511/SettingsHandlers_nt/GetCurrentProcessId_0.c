/*
 * XREFs of GetCurrentProcessId_0 @ 0x18000E8DA
 * Callers:
 *     IsWallpaperDisabledByTerminalServerClient @ 0x180208A60 (IsWallpaperDisabledByTerminalServerClient.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
DWORD __stdcall GetCurrentProcessId_0()
{
  return GetCurrentProcessId();
}
