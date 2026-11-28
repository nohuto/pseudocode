/*
 * XREFs of ?OnItemChanging@CListViewHost@@UEAAJW4ITEM_CHANGED_TYPE@@PEAUIItem@@@Z @ 0x1804423F0
 * Callers:
 *     <none>
 * Callees:
 *     ?_RedrawItem@CListViewHost@@AEAAXPEAUIItem@@@Z @ 0x18021CAB0 (-_RedrawItem@CListViewHost@@AEAAXPEAUIItem@@@Z.c)
 *     sub_18044520C @ 0x18044520C (sub_18044520C.c)
 */

__int64 __fastcall CListViewHost::OnItemChanging(__int64 a1, __int64 a2, struct IItem *a3)
{
  if ( *(_DWORD *)(a1 + 216) && (unsigned int)sub_18044520C(a3) )
    CListViewHost::_RedrawItem((CListViewHost *)(a1 - 96), a3);
  return 0LL;
}
