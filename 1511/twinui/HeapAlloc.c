/*
 * XREFs of HeapAlloc @ 0x18014BD2A
 * Callers:
 *     sub_1800583B0 @ 0x1800583B0 (sub_1800583B0.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
LPVOID __stdcall HeapAlloc(HANDLE hHeap, DWORD dwFlags, SIZE_T dwBytes)
{
  return __imp_HeapAlloc(hHeap, dwFlags, dwBytes);
}
