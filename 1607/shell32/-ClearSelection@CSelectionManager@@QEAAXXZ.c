/*
 * XREFs of ?ClearSelection@CSelectionManager@@QEAAXXZ @ 0x18007C680
 * Callers:
 *     ?Destroy@CListViewHost@@UEAAJXZ @ 0x1800BC9C0 (-Destroy@CListViewHost@@UEAAJXZ.c)
 *     ?_OnClearSelection@CListViewHost@@AEAAXXZ @ 0x1804484B0 (-_OnClearSelection@CListViewHost@@AEAAXXZ.c)
 * Callees:
 *     DSA_EnumCallback @ 0x18005AEE0 (DSA_EnumCallback.c)
 *     DSA_DeleteAllItems @ 0x18010B0B0 (DSA_DeleteAllItems.c)
 */

void __fastcall CSelectionManager::ClearSelection(HDSA *this)
{
  struct _DSA *v2; // rcx

  DSA_EnumCallback(this[2], CListViewHost::s_ClearViewItemEntry, 0LL);
  v2 = this[2];
  if ( v2 )
    g_pfn_DSA_DeleteAllItems(v2);
}
