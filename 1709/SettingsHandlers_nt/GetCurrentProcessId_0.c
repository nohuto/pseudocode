/*
 * XREFs of GetCurrentProcessId_0 @ 0x18001673D
 * Callers:
 *     IsWallpaperDisabledByTerminalServerClient @ 0x1801DF578 (IsWallpaperDisabledByTerminalServerClient.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
DWORD __stdcall GetCurrentProcessId_0()
{
  return GetCurrentProcessId();
}
