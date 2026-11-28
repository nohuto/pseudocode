/*
 * XREFs of ReleaseMutex_0 @ 0x1800FEF28
 * Callers:
 *     _TestExclusiveModeMutex @ 0x1804AB6A8 (_TestExclusiveModeMutex.c)
 *     IsDirectXAppRunningFullScreen @ 0x1804AB710 (IsDirectXAppRunningFullScreen.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
BOOL __stdcall ReleaseMutex_0(HANDLE hMutex)
{
  return ReleaseMutex(hMutex);
}
