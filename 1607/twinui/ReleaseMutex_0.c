/*
 * XREFs of ReleaseMutex_0 @ 0x1801AB5C8
 * Callers:
 *     _TestExclusiveModeMutex @ 0x18057692C (_TestExclusiveModeMutex.c)
 *     IsDirectXAppRunningFullScreen @ 0x18057699C (IsDirectXAppRunningFullScreen.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
BOOL __stdcall ReleaseMutex_0(HANDLE hMutex)
{
  return ReleaseMutex(hMutex);
}
