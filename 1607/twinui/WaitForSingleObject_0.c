/*
 * XREFs of WaitForSingleObject_0 @ 0x1801AB5BC
 * Callers:
 *     _TestExclusiveModeMutex @ 0x18057692C (_TestExclusiveModeMutex.c)
 *     IsDirectXAppRunningFullScreen @ 0x18057699C (IsDirectXAppRunningFullScreen.c)
 *     HrWaitForSingleObject @ 0x1805BF248 (HrWaitForSingleObject.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
DWORD __stdcall WaitForSingleObject_0(HANDLE hHandle, DWORD dwMilliseconds)
{
  return WaitForSingleObject(hHandle, dwMilliseconds);
}
