/*
 * XREFs of ?SelectItem@CSelectionManager@@QEAAXPEAUIItem@@@Z @ 0x1804428D0
 * Callers:
 *     ?_OnSelectionChange@CListViewHost@@AEAAXHII@Z @ 0x1800EC33C (-_OnSelectionChange@CListViewHost@@AEAAXHII@Z.c)
 * Callees:
 *     DSA_InsertItem @ 0x1800C1EF0 (DSA_InsertItem.c)
 *     ?s_ClearViewItemEntry@CListViewHost@@CAHPEAUVIEW_ITEM_ENTRY@@PEAX@Z @ 0x1800C3810 (-s_ClearViewItemEntry@CListViewHost@@CAHPEAUVIEW_ITEM_ENTRY@@PEAX@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?IsSelected@CSelectionManager@@QEAAHPEAUIItem@@@Z @ 0x180441E98 (-IsSelected@CSelectionManager@@QEAAHPEAUIItem@@@Z.c)
 *     ?_CreateSelectedItemEntry@CSelectionManager@@AEAAJPEAUIItem@@PEAUtagSELECTED_ITEM_ENTRY@@@Z @ 0x180443BB0 (-_CreateSelectedItemEntry@CSelectionManager@@AEAAJPEAUIItem@@PEAUtagSELECTED_ITEM_ENTRY@@@Z.c)
 */

void __fastcall CSelectionManager::SelectItem(HDSA *this, struct IItem *a2)
{
  _QWORD pitem[2]; // [rsp+20h] [rbp-28h] BYREF

  if ( !CSelectionManager::IsSelected((CSelectionManager *)this, a2)
    && CSelectionManager::_CreateSelectedItemEntry(
         (CSelectionManager *)this,
         a2,
         (struct tagSELECTED_ITEM_ENTRY *)pitem) >= 0
    && DSA_InsertItem(this[2], 0x7FFFFFFF, pitem) == -1 )
  {
    CListViewHost::s_ClearViewItemEntry(pitem, 0LL);
  }
}
