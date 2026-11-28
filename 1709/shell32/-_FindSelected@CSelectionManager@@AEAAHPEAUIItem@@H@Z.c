/*
 * XREFs of ?_FindSelected@CSelectionManager@@AEAAHPEAUIItem@@H@Z @ 0x1803B5AE8
 * Callers:
 *     ?IsSelected@CSelectionManager@@QEAAHPEAUIItem@@@Z @ 0x1803B2828 (-IsSelected@CSelectionManager@@QEAAHPEAUIItem@@@Z.c)
 *     ?SwapSelectedAndFocusedItem@CSelectionManager@@QEAAXPEAUIItem@@0@Z @ 0x1803B4934 (-SwapSelectedAndFocusedItem@CSelectionManager@@QEAAXPEAUIItem@@0@Z.c)
 * Callees:
 *     DSA_GetItemPtr @ 0x180076DE0 (DSA_GetItemPtr.c)
 *     ?_AreSelectedItemsEqual@@YAHPEBUtagSELECTED_ITEM_ENTRY@@PEAUIItem@@H@Z @ 0x1803B4C10 (-_AreSelectedItemsEqual@@YAHPEBUtagSELECTED_ITEM_ENTRY@@PEAUIItem@@H@Z.c)
 */

__int64 __fastcall CSelectionManager::_FindSelected(CSelectionManager *this, struct IItem *a2, int a3)
{
  int *v3; // rax
  unsigned int v4; // ebx
  int v8; // esi
  int v9; // edi
  const struct tagSELECTED_ITEM_ENTRY *ItemPtr; // rax

  v3 = (int *)*((_QWORD *)this + 2);
  v4 = -1;
  if ( v3 )
    v8 = *v3;
  else
    v8 = 0;
  v9 = 0;
  do
  {
    if ( v9 >= v8 )
      break;
    ItemPtr = (const struct tagSELECTED_ITEM_ENTRY *)g_pfn_DSA_GetItemPtr(*((HDSA *)this + 2), v9);
    if ( (unsigned int)_AreSelectedItemsEqual(ItemPtr, a2, a3) )
      v4 = v9;
    ++v9;
  }
  while ( v4 == -1 );
  return v4;
}
