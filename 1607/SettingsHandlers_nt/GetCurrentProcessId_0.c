/*
 * XREFs of GetCurrentProcessId_0 @ 0x180019C3E
 * Callers:
 *     IsWallpaperDisabledByTerminalServerClient @ 0x18027CED0 (IsWallpaperDisabledByTerminalServerClient.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
DWORD __stdcall GetCurrentProcessId_0()
{
  return GetCurrentProcessId();
}
