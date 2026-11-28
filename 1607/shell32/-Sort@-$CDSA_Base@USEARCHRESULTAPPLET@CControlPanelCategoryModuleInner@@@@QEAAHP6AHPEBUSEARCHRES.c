/*
 * XREFs of ?Sort@?$CDSA_Base@USEARCHRESULTAPPLET@CControlPanelCategoryModuleInner@@@@QEAAHP6AHPEBUSEARCHRESULTAPPLET@CControlPanelCategoryModuleInner@@0_J@Z1@Z @ 0x180428048
 * Callers:
 *     ?_AddElements@CControlPanelCategoryModuleInner@@AEAAJXZ @ 0x1801294F0 (-_AddElements@CControlPanelCategoryModuleInner@@AEAAJXZ.c)
 * Callees:
 *     DSA_Sort @ 0x180108E70 (DSA_Sort.c)
 */

BOOL __fastcall CDSA_Base<CControlPanelCategoryModuleInner::SEARCHRESULTAPPLET>::Sort(HDSA *a1)
{
  BOOL result; // eax

  result = 0;
  if ( *a1 )
    return g_pfn_DSA_Sort(*a1, CControlPanelCategoryModuleInner::s_SortAppletsInSearchResultsRank, 0LL);
  return result;
}
