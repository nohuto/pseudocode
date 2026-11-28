/*
 * XREFs of WaitForSingleObject_0 @ 0x180016725
 * Callers:
 *     HrWaitForSingleObject @ 0x1801DE880 (HrWaitForSingleObject.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
DWORD __stdcall WaitForSingleObject_0(HANDLE hHandle, DWORD dwMilliseconds)
{
  return WaitForSingleObject(hHandle, dwMilliseconds);
}
