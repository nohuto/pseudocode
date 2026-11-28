/*
 * XREFs of WaitForSingleObject_0 @ 0x18000E8FC
 * Callers:
 *     HrWaitForSingleObject @ 0x180208A18 (HrWaitForSingleObject.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
DWORD __stdcall WaitForSingleObject_0(HANDLE hHandle, DWORD dwMilliseconds)
{
  return WaitForSingleObject(hHandle, dwMilliseconds);
}
