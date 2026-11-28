/*
 * XREFs of ?ClearSelection@CSelectionManager@@QEAAXXZ @ 0x1800C5C54
 * Callers:
 *     ?Destroy@CListViewHost@@UEAAJXZ @ 0x1800C8BE0 (-Destroy@CListViewHost@@UEAAJXZ.c)
 *     ?_OnClearSelection@CListViewHost@@AEAAXXZ @ 0x1803B2360 (-_OnClearSelection@CListViewHost@@AEAAXXZ.c)
 * Callees:
 *     DSA_DeleteAllItems @ 0x180095430 (DSA_DeleteAllItems.c)
 *     DSA_EnumCallback @ 0x1800A8040 (DSA_EnumCallback.c)
 */

void __fastcall CSelectionManager::ClearSelection(HDSA *this)
{
  struct _DSA *v2; // rcx

  DSA_EnumCallback(this[2], (PFNDAENUMCALLBACK)CSelectionManager::s_ClearSelectedItemEntry, 0LL);
  v2 = this[2];
  if ( v2 )
    g_pfn_DSA_DeleteAllItems(v2);
}
