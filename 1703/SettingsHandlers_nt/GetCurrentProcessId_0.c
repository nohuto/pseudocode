/*
 * XREFs of GetCurrentProcessId_0 @ 0x18001BE22
 * Callers:
 *     IsWallpaperDisabledByTerminalServerClient @ 0x180222958 (IsWallpaperDisabledByTerminalServerClient.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
DWORD __stdcall GetCurrentProcessId_0()
{
  return GetCurrentProcessId();
}
