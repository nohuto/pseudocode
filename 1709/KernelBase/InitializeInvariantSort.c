/*
 * XREFs of InitializeInvariantSort @ 0x18002AD10
 * Callers:
 *     <none>
 * Callees:
 *     MakeSortHashNode @ 0x18002AEC0 (MakeSortHashNode.c)
 *     DefaultSortVersion @ 0x180038930 (DefaultSortVersion.c)
 */

_BOOL8 __fastcall InitializeInvariantSort(PRTL_RUN_ONCE a1, PVOID a2, PVOID *a3)
{
  void *SortHashNode; // rax

  DefaultSortVersion(a1, a2);
  SortHashNode = (void *)MakeSortHashNode(&word_18017DD84);
  *a3 = SortHashNode;
  g_pInvariantSort = (__int64)SortHashNode;
  return SortHashNode != 0LL;
}
