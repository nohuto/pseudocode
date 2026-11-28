/*
 * XREFs of ProcessIdToSessionId_0 @ 0x18000EC90
 * Callers:
 *     IsWallpaperDisabledByTerminalServerClient @ 0x180208A60 (IsWallpaperDisabledByTerminalServerClient.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
BOOL __stdcall ProcessIdToSessionId_0(DWORD dwProcessId, DWORD *pSessionId)
{
  return ProcessIdToSessionId(dwProcessId, pSessionId);
}
