/*
 * XREFs of HeapDestroy @ 0x18006F500
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall HeapDestroy(HANDLE hHeap)
{
  if ( !RtlDestroyHeap(hHeap) )
    return 1;
  RtlSetLastWin32Error(6u);
  return 0;
}
