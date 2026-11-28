/*
 * XREFs of WaitForMultipleObjectsEx @ 0x18014BD1E
 * Callers:
 *     sub_18055E104 @ 0x18055E104 (sub_18055E104.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
DWORD __stdcall WaitForMultipleObjectsEx(
        DWORD nCount,
        const HANDLE *lpHandles,
        BOOL bWaitAll,
        DWORD dwMilliseconds,
        BOOL bAlertable)
{
  return __imp_WaitForMultipleObjectsEx(nCount, lpHandles, bWaitAll, dwMilliseconds, bAlertable);
}
