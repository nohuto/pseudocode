/*
 * XREFs of WaitForSingleObject_0 @ 0x1800FEF22
 * Callers:
 *     _TestExclusiveModeMutex @ 0x1804AB6A8 (_TestExclusiveModeMutex.c)
 *     IsDirectXAppRunningFullScreen @ 0x1804AB710 (IsDirectXAppRunningFullScreen.c)
 *     HrWaitForSingleObject @ 0x1804F6F38 (HrWaitForSingleObject.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
DWORD __stdcall WaitForSingleObject_0(HANDLE hHandle, DWORD dwMilliseconds)
{
  return WaitForSingleObject(hHandle, dwMilliseconds);
}
