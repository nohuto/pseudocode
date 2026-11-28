/*
 * XREFs of InitializeInvariantSort @ 0x1800212C0
 * Callers:
 *     <none>
 * Callees:
 *     MakeSortHashNode @ 0x1800213D4 (MakeSortHashNode.c)
 *     DefaultSortVersion @ 0x18002B3B0 (DefaultSortVersion.c)
 */

_BOOL8 __fastcall InitializeInvariantSort(PRTL_RUN_ONCE a1, PVOID a2, PVOID *a3)
{
  void *SortHashNode; // rax

  DefaultSortVersion(a1, a2);
  SortHashNode = (void *)MakeSortHashNode(&pszBase);
  *a3 = SortHashNode;
  g_pInvariantSort = (__int64)SortHashNode;
  return SortHashNode != 0LL;
}
