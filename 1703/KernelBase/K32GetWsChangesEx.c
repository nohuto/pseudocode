/*
 * XREFs of K32GetWsChangesEx @ 0x1800C75D0
 * Callers:
 *     <none>
 * Callees:
 *     GetWsChangesInternal @ 0x1800C7558 (GetWsChangesInternal.c)
 */

BOOL __stdcall K32GetWsChangesEx(HANDLE hProcess, PPSAPI_WS_WATCH_INFORMATION_EX lpWatchInfoEx, PDWORD cb)
{
  return GetWsChangesInternal(hProcess, ProcessWorkingSetWatchEx, lpWatchInfoEx, *cb, cb);
}
