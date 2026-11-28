/*
 * XREFs of sub_1800583B0 @ 0x1800583B0
 * Callers:
 *     sub_180058268 @ 0x180058268 (sub_180058268.c)
 *     sub_180568EA8 @ 0x180568EA8 (sub_180568EA8.c)
 *     sub_18057BDE0 @ 0x18057BDE0 (sub_18057BDE0.c)
 * Callees:
 *     GetProcessHeap @ 0x18014B26C (GetProcessHeap.c)
 */

LPVOID __fastcall sub_1800583B0(SIZE_T dwBytes)
{
  HANDLE ProcessHeap; // rax

  ProcessHeap = GetProcessHeap();
  return HeapAlloc(ProcessHeap, 8u, dwBytes);
}
