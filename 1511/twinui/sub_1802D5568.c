/*
 * XREFs of sub_1802D5568 @ 0x1802D5568
 * Callers:
 *     sub_1802D529C @ 0x1802D529C (sub_1802D529C.c)
 *     sub_1802D5358 @ 0x1802D5358 (sub_1802D5358.c)
 *     sub_180329268 @ 0x180329268 (sub_180329268.c)
 * Callees:
 *     <none>
 */

LPVOID __fastcall sub_1802D5568(void *a1, SIZE_T a2)
{
  HANDLE ProcessHeap; // rax

  ProcessHeap = GetProcessHeap();
  return HeapReAlloc(ProcessHeap, 0, a1, a2);
}
