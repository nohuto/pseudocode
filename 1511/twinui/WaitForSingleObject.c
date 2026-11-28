/*
 * XREFs of WaitForSingleObject @ 0x18014BB2E
 * Callers:
 *     sub_18054E23C @ 0x18054E23C (sub_18054E23C.c)
 *     sub_18054E2AC @ 0x18054E2AC (sub_18054E2AC.c)
 *     sub_1805529C0 @ 0x1805529C0 (sub_1805529C0.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
DWORD __stdcall WaitForSingleObject(HANDLE hHandle, DWORD dwMilliseconds)
{
  return __imp_WaitForSingleObject(hHandle, dwMilliseconds);
}
