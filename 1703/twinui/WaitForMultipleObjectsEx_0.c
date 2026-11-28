/*
 * XREFs of WaitForMultipleObjectsEx_0 @ 0x180121000
 * Callers:
 *     _CreateInstanceInProcess @ 0x1804AD098 (_CreateInstanceInProcess.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
DWORD __stdcall WaitForMultipleObjectsEx_0(
        DWORD nCount,
        const HANDLE *lpHandles,
        BOOL bWaitAll,
        DWORD dwMilliseconds,
        BOOL bAlertable)
{
  return WaitForMultipleObjectsEx(nCount, lpHandles, bWaitAll, dwMilliseconds, bAlertable);
}
