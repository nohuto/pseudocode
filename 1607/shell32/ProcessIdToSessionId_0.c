/*
 * XREFs of ProcessIdToSessionId_0 @ 0x1801A4322
 * Callers:
 *     IsWallpaperDisabledByTerminalServerClient @ 0x180091FE0 (IsWallpaperDisabledByTerminalServerClient.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
BOOL __stdcall ProcessIdToSessionId_0(DWORD dwProcessId, DWORD *pSessionId)
{
  return ProcessIdToSessionId(dwProcessId, pSessionId);
}
