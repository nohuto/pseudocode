/*
 * XREFs of zcfree @ 0x18004A4F0
 * Callers:
 *     deflateEnd @ 0x18004A3CC (deflateEnd.c)
 * Callees:
 *     <none>
 */

BOOL __fastcall zcfree(__int64 a1, void *a2)
{
  HANDLE ProcessHeap; // rax

  ProcessHeap = GetProcessHeap();
  return HeapFree(ProcessHeap, 0, a2);
}
