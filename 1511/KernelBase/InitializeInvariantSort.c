/*
 * XREFs of InitializeInvariantSort @ 0x180037B70
 * Callers:
 *     <none>
 * Callees:
 *     DefaultSortVersion @ 0x180015CB0 (DefaultSortVersion.c)
 *     MakeSortHashNode @ 0x180037BB0 (MakeSortHashNode.c)
 */

_BOOL8 __fastcall InitializeInvariantSort(PRTL_RUN_ONCE a1, PVOID a2, PVOID *a3)
{
  void *SortHashNode; // rax

  DefaultSortVersion();
  SortHashNode = (void *)MakeSortHashNode(&Class);
  *a3 = SortHashNode;
  g_pInvariantSort = (__int64)SortHashNode;
  return SortHashNode != 0LL;
}
