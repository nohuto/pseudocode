/*
 * XREFs of ?Sort@?$CDSA_Base@USEARCHRESULTAPPLET@CAppletAndTaskEnum@@@@QEAAHP6AHPEBUSEARCHRESULTAPPLET@CAppletAndTaskEnum@@0_J@Z1@Z @ 0x1803AAB68
 * Callers:
 *     ?_FilterAndSortAppletsAndTasks@CAppletAndTaskEnum@@AEAAJXZ @ 0x1803AB00C (-_FilterAndSortAppletsAndTasks@CAppletAndTaskEnum@@AEAAJXZ.c)
 * Callees:
 *     DSA_Sort @ 0x180108E70 (DSA_Sort.c)
 */

BOOL __fastcall CDSA_Base<CAppletAndTaskEnum::SEARCHRESULTAPPLET>::Sort(HDSA *a1)
{
  BOOL result; // eax

  result = 0;
  if ( *a1 )
    return g_pfn_DSA_Sort(*a1, CAppletAndTaskEnum::s_SortAppletsInSearchResultsRank, 0LL);
  return result;
}
