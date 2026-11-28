/*
 * XREFs of ProcessIdToSessionId_0 @ 0x18010922A
 * Callers:
 *     IsWallpaperDisabledByTerminalServerClient @ 0x1800C3718 (IsWallpaperDisabledByTerminalServerClient.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
BOOL __stdcall ProcessIdToSessionId_0(DWORD dwProcessId, DWORD *pSessionId)
{
  return ProcessIdToSessionId(dwProcessId, pSessionId);
}
