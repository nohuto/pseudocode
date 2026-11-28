/*
 * XREFs of WaitForSingleObject_0 @ 0x180019C1A
 * Callers:
 *     HrWaitForSingleObject @ 0x18027C338 (HrWaitForSingleObject.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
DWORD __stdcall WaitForSingleObject_0(HANDLE hHandle, DWORD dwMilliseconds)
{
  return WaitForSingleObject(hHandle, dwMilliseconds);
}
