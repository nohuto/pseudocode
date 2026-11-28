/*
 * XREFs of ?Create@?$CDSA_Base@USEARCHRESULTAPPLET@CControlPanelCategoryModuleInner@@@@QEAAHH@Z @ 0x180399E00
 * Callers:
 *     ?_AddElements@CControlPanelCategoryModuleInner@@AEAAJXZ @ 0x1800E5E64 (-_AddElements@CControlPanelCategoryModuleInner@@AEAAJXZ.c)
 * Callees:
 *     DSA_Create @ 0x1800969E0 (DSA_Create.c)
 */

_BOOL8 __fastcall CDSA_Base<CControlPanelCategoryModuleInner::SEARCHRESULTAPPLET>::Create(HDSA *a1)
{
  HDSA v2; // rax

  v2 = g_pfn_DSA_Create(528, 4);
  *a1 = v2;
  return v2 != 0LL;
}
