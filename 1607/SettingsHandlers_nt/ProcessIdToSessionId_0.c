/*
 * XREFs of ProcessIdToSessionId_0 @ 0x18001A002
 * Callers:
 *     IsWallpaperDisabledByTerminalServerClient @ 0x18027CED0 (IsWallpaperDisabledByTerminalServerClient.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
BOOL __stdcall ProcessIdToSessionId_0(DWORD dwProcessId, DWORD *pSessionId)
{
  return ProcessIdToSessionId(dwProcessId, pSessionId);
}
