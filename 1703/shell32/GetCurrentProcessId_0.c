/*
 * XREFs of GetCurrentProcessId_0 @ 0x180108F62
 * Callers:
 *     IsWallpaperDisabledByTerminalServerClient @ 0x1800C3718 (IsWallpaperDisabledByTerminalServerClient.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
DWORD __stdcall GetCurrentProcessId_0()
{
  return GetCurrentProcessId();
}
