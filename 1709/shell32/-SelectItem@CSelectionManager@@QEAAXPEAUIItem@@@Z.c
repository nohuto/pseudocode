/*
 * XREFs of ?SelectItem@CSelectionManager@@QEAAXPEAUIItem@@@Z @ 0x1803B3AE8
 * Callers:
 *     ?_OnSelectionChange@CListViewHost@@AEAAXHII@Z @ 0x18005CCAC (-_OnSelectionChange@CListViewHost@@AEAAXHII@Z.c)
 * Callees:
 *     DSA_InsertItem @ 0x1800773B0 (DSA_InsertItem.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     ?IsSelected@CSelectionManager@@QEAAHPEAUIItem@@@Z @ 0x1803B2828 (-IsSelected@CSelectionManager@@QEAAHPEAUIItem@@@Z.c)
 *     ?_CreateSelectedItemEntry@CSelectionManager@@AEAAJPEAUIItem@@PEAUtagSELECTED_ITEM_ENTRY@@@Z @ 0x1803B5010 (-_CreateSelectedItemEntry@CSelectionManager@@AEAAJPEAUIItem@@PEAUtagSELECTED_ITEM_ENTRY@@@Z.c)
 *     ?s_ClearSelectedItemEntry@CSelectionManager@@CAHPEAUtagSELECTED_ITEM_ENTRY@@PEAX@Z @ 0x1803B7BF0 (-s_ClearSelectedItemEntry@CSelectionManager@@CAHPEAUtagSELECTED_ITEM_ENTRY@@PEAX@Z.c)
 */

void __fastcall CSelectionManager::SelectItem(HDSA *this, struct IItem *a2)
{
  _BYTE pitem[16]; // [rsp+20h] [rbp-28h] BYREF

  if ( !CSelectionManager::IsSelected((CSelectionManager *)this, a2)
    && (int)CSelectionManager::_CreateSelectedItemEntry(
              (CSelectionManager *)this,
              a2,
              (struct tagSELECTED_ITEM_ENTRY *)pitem) >= 0
    && DSA_InsertItem(this[2], 0x7FFFFFFF, pitem) == -1 )
  {
    CSelectionManager::s_ClearSelectedItemEntry(pitem, 0LL);
  }
}
