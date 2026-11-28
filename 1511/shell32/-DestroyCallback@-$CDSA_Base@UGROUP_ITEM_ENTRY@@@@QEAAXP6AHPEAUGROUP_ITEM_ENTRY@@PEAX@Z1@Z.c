/*
 * XREFs of ?DestroyCallback@?$CDSA_Base@UGROUP_ITEM_ENTRY@@@@QEAAXP6AHPEAUGROUP_ITEM_ENTRY@@PEAX@Z1@Z @ 0x1800DDB18
 * Callers:
 *     ?_DisableGroupView@CListViewHost@@AEAAXXZ @ 0x1800E9594 (-_DisableGroupView@CListViewHost@@AEAAXXZ.c)
 *     ?_ClearGroupsFromListView@CListViewHost@@AEAAXXZ @ 0x1800E95CC (-_ClearGroupsFromListView@CListViewHost@@AEAAXXZ.c)
 *     ?Destroy@CListViewHost@@UEAAJXZ @ 0x1800EAF80 (-Destroy@CListViewHost@@UEAAJXZ.c)
 *     ?_PrimeGroupCollection@CListViewHost@@AEAAJI@Z @ 0x18044611C (-_PrimeGroupCollection@CListViewHost@@AEAAJI@Z.c)
 * Callees:
 *     DSA_DestroyCallback @ 0x1800C36C0 (DSA_DestroyCallback.c)
 */

void __fastcall CDSA_Base<GROUP_ITEM_ENTRY>::DestroyCallback(struct _DSA **a1)
{
  struct _DSA *v2; // rcx

  v2 = *a1;
  if ( v2 )
  {
    g_pfn_DSA_DestroyCallback(v2, CListViewHost::s_ClearGroupItemEntry, 0LL);
    *a1 = 0LL;
  }
}
