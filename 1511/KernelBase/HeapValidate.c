/*
 * XREFs of HeapValidate @ 0x180064670
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall HeapValidate(HANDLE hHeap, DWORD dwFlags, LPCVOID lpMem)
{
  return RtlValidateHeap(hHeap, dwFlags, (PVOID)lpMem);
}
