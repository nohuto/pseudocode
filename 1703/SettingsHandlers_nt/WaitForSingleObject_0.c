/*
 * XREFs of WaitForSingleObject_0 @ 0x18001BE0A
 * Callers:
 *     HrWaitForSingleObject @ 0x180221C54 (HrWaitForSingleObject.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
DWORD __stdcall WaitForSingleObject_0(HANDLE hHandle, DWORD dwMilliseconds)
{
  return WaitForSingleObject(hHandle, dwMilliseconds);
}
