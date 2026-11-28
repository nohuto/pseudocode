/*
 * XREFs of K32GetWsChangesEx @ 0x1800CBB80
 * Callers:
 *     <none>
 * Callees:
 *     GetWsChangesInternal @ 0x1800CBA1C (GetWsChangesInternal.c)
 */

BOOL __stdcall K32GetWsChangesEx(HANDLE hProcess, PPSAPI_WS_WATCH_INFORMATION_EX lpWatchInfoEx, PDWORD cb)
{
  return GetWsChangesInternal(hProcess, ProcessWorkingSetWatchEx, lpWatchInfoEx, *cb, cb);
}
