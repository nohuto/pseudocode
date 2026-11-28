/*
 * XREFs of InitializeInvariantSort @ 0x18001F620
 * Callers:
 *     <none>
 * Callees:
 *     MakeSortHashNode @ 0x18001F660 (MakeSortHashNode.c)
 *     DefaultSortVersion @ 0x180038E40 (DefaultSortVersion.c)
 */

_BOOL8 __fastcall InitializeInvariantSort(PRTL_RUN_ONCE a1, PVOID a2, PVOID *a3)
{
  void *SortHashNode; // rax

  DefaultSortVersion(a1, a2);
  SortHashNode = (void *)MakeSortHashNode(&Class);
  *a3 = SortHashNode;
  g_pInvariantSort = (__int64)SortHashNode;
  return SortHashNode != 0LL;
}
