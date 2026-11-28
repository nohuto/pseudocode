/*
 * XREFs of HeapLock @ 0x1800771A0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall HeapLock(HANDLE hHeap)
{
  return RtlLockHeap(hHeap);
}
