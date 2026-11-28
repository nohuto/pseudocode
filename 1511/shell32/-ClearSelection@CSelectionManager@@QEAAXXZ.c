/*
 * XREFs of ?ClearSelection@CSelectionManager@@QEAAXXZ @ 0x1800CEF20
 * Callers:
 *     ?Destroy@CListViewHost@@UEAAJXZ @ 0x1800EAF80 (-Destroy@CListViewHost@@UEAAJXZ.c)
 *     ?_OnClearSelection@CListViewHost@@AEAAXXZ @ 0x18044582C (-_OnClearSelection@CListViewHost@@AEAAXXZ.c)
 * Callees:
 *     DSA_EnumCallback @ 0x1800C02D0 (DSA_EnumCallback.c)
 *     DSA_DeleteAllItems @ 0x1800C2BB0 (DSA_DeleteAllItems.c)
 */

void __fastcall CSelectionManager::ClearSelection(HDSA *this)
{
  struct _DSA *v2; // rcx

  DSA_EnumCallback(this[2], (PFNDAENUMCALLBACK)CListViewHost::s_ClearViewItemEntry, 0LL);
  v2 = this[2];
  if ( v2 )
    g_pfn_DSA_DeleteAllItems(v2);
}
