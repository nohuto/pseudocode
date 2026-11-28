/*
 * XREFs of ProcessIdToSessionId_0 @ 0x180166EC2
 * Callers:
 *     IsWallpaperDisabledByTerminalServerClient @ 0x1800DC130 (IsWallpaperDisabledByTerminalServerClient.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
BOOL __stdcall ProcessIdToSessionId_0(DWORD dwProcessId, DWORD *pSessionId)
{
  return ProcessIdToSessionId(dwProcessId, pSessionId);
}
