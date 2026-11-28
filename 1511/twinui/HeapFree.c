/*
 * XREFs of HeapFree @ 0x18014BEC2
 * Callers:
 *     sub_180058384 @ 0x180058384 (sub_180058384.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
BOOL __stdcall HeapFree(HANDLE hHeap, DWORD dwFlags, LPVOID lpMem)
{
  return __imp_HeapFree(hHeap, dwFlags, lpMem);
}
