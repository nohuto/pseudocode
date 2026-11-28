/*
 * XREFs of ReleaseMutex @ 0x18014C9F2
 * Callers:
 *     sub_18054E23C @ 0x18054E23C (sub_18054E23C.c)
 *     sub_18054E2AC @ 0x18054E2AC (sub_18054E2AC.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
BOOL __stdcall ReleaseMutex(HANDLE hMutex)
{
  return __imp_ReleaseMutex(hMutex);
}
