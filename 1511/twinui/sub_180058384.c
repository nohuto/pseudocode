/*
 * XREFs of sub_180058384 @ 0x180058384
 * Callers:
 *     sub_18005810C @ 0x18005810C (sub_18005810C.c)
 *     sub_180058268 @ 0x180058268 (sub_180058268.c)
 *     sub_1801771A0 @ 0x1801771A0 (sub_1801771A0.c)
 *     sub_180568390 @ 0x180568390 (sub_180568390.c)
 *     sub_18057BDE0 @ 0x18057BDE0 (sub_18057BDE0.c)
 * Callees:
 *     GetProcessHeap @ 0x18014B26C (GetProcessHeap.c)
 *     HeapFree @ 0x18014BEC2 (HeapFree.c)
 */

void __fastcall sub_180058384(LPVOID lpMem)
{
  HANDLE ProcessHeap; // rax

  if ( lpMem )
  {
    ProcessHeap = GetProcessHeap();
    HeapFree(ProcessHeap, 0, lpMem);
  }
}
