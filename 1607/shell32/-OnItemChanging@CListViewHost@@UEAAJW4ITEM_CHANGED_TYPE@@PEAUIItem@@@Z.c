/*
 * XREFs of ?OnItemChanging@CListViewHost@@UEAAJW4ITEM_CHANGED_TYPE@@PEAUIItem@@@Z @ 0x1804456B0
 * Callers:
 *     <none>
 * Callees:
 *     ?_RedrawItem@CListViewHost@@AEAAXPEAUIItem@@@Z @ 0x1802589C0 (-_RedrawItem@CListViewHost@@AEAAXPEAUIItem@@@Z.c)
 *     _IsLeafItem @ 0x180447F28 (_IsLeafItem.c)
 */

__int64 __fastcall CListViewHost::OnItemChanging(__int64 a1, __int64 a2, struct IItem *a3)
{
  if ( *(_DWORD *)(a1 + 216) && (unsigned int)IsLeafItem(a3) )
    CListViewHost::_RedrawItem((CListViewHost *)(a1 - 96), a3);
  return 0LL;
}
