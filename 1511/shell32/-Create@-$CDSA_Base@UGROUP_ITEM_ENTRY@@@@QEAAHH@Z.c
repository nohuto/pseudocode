/*
 * XREFs of ?Create@?$CDSA_Base@UGROUP_ITEM_ENTRY@@@@QEAAHH@Z @ 0x1800140EC
 * Callers:
 *     PropVariantToPropVariantDSA @ 0x180014078 (PropVariantToPropVariantDSA.c)
 *     ?_InsertGroup@CListViewHost@@AEAAJIH@Z @ 0x1804450F4 (-_InsertGroup@CListViewHost@@AEAAJIH@Z.c)
 *     ?_PrimeGroupCollection@CListViewHost@@AEAAJI@Z @ 0x18044611C (-_PrimeGroupCollection@CListViewHost@@AEAAJI@Z.c)
 *     ?AddUnspecifiedValue@CBaseCategorizer@@IEAAJAEBUtagPROPVARIANT@@@Z @ 0x1805258F0 (-AddUnspecifiedValue@CBaseCategorizer@@IEAAJAEBUtagPROPVARIANT@@@Z.c)
 * Callees:
 *     DSA_Create @ 0x1800C2B40 (DSA_Create.c)
 */

_BOOL8 __fastcall CDSA_Base<GROUP_ITEM_ENTRY>::Create(HDSA *a1, int a2)
{
  HDSA v3; // rax

  v3 = g_pfn_DSA_Create(24, a2);
  *a1 = v3;
  return v3 != 0LL;
}
