/*
 * XREFs of ProcessIdToSessionId_0 @ 0x180104B41
 * Callers:
 *     IsWallpaperDisabledByTerminalServerClient @ 0x18008CC08 (IsWallpaperDisabledByTerminalServerClient.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
BOOL __stdcall ProcessIdToSessionId_0(DWORD dwProcessId, DWORD *pSessionId)
{
  return ProcessIdToSessionId(dwProcessId, pSessionId);
}
