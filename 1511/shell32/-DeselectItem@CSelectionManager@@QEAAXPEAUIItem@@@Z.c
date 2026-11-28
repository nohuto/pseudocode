/*
 * XREFs of ?DeselectItem@CSelectionManager@@QEAAXPEAUIItem@@@Z @ 0x180440A00
 * Callers:
 *     ?_OnSelectionChange@CListViewHost@@AEAAXHII@Z @ 0x1800EC33C (-_OnSelectionChange@CListViewHost@@AEAAXHII@Z.c)
 * Callees:
 *     DSA_GetItemPtr @ 0x1800C0350 (DSA_GetItemPtr.c)
 *     ?s_ClearViewItemEntry@CListViewHost@@CAHPEAUVIEW_ITEM_ENTRY@@PEAX@Z @ 0x1800C3810 (-s_ClearViewItemEntry@CListViewHost@@CAHPEAUVIEW_ITEM_ENTRY@@PEAX@Z.c)
 *     DSA_DeleteItem @ 0x1800C5C10 (DSA_DeleteItem.c)
 *     ?_AreSelectedItemsEqual@@YAHPEBUtagSELECTED_ITEM_ENTRY@@PEAUIItem@@H@Z @ 0x18044370C (-_AreSelectedItemsEqual@@YAHPEBUtagSELECTED_ITEM_ENTRY@@PEAUIItem@@H@Z.c)
 */

void __fastcall CSelectionManager::DeselectItem(CSelectionManager *this, struct IItem *a2)
{
  unsigned int *v2; // rax
  unsigned int v5; // edi
  unsigned int v6; // ebx
  const struct tagSELECTED_ITEM_ENTRY *ItemPtr; // r14
  int v8; // ebp

  v2 = (unsigned int *)*((_QWORD *)this + 2);
  if ( v2 )
    v5 = *v2;
  else
    v5 = 0;
  v6 = 0;
  do
  {
    if ( v6 >= v5 )
      break;
    ItemPtr = (const struct tagSELECTED_ITEM_ENTRY *)g_pfn_DSA_GetItemPtr(*((HDSA *)this + 2), v6);
    v8 = _AreSelectedItemsEqual(ItemPtr, a2, 0);
    if ( v8 )
    {
      CListViewHost::s_ClearViewItemEntry(ItemPtr, 0LL);
      g_pfn_DSA_DeleteItem(*((HDSA *)this + 2), v6);
    }
    ++v6;
  }
  while ( !v8 );
}
