/*
 * XREFs of ?_RedrawItem@CListViewHost@@AEAAXPEAUIItem@@@Z @ 0x180196BE4
 * Callers:
 *     ?OnItemChanging@CListViewHost@@UEAAJW4ITEM_CHANGED_TYPE@@PEAUIItem@@@Z @ 0x1803AF2A0 (-OnItemChanging@CListViewHost@@UEAAJW4ITEM_CHANGED_TYPE@@PEAUIItem@@@Z.c)
 * Callees:
 *     ?ItemToListViewIndex@CListViewHost@@QEAAHPEAUIItem@@@Z @ 0x1800C8B40 (-ItemToListViewIndex@CListViewHost@@QEAAHPEAUIItem@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CListViewHost::_RedrawItem(CListViewHost *this, struct IItem *a2)
{
  unsigned int v3; // eax

  v3 = CListViewHost::ItemToListViewIndex(this, a2);
  if ( v3 != -1 )
    (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD))(**((_QWORD **)this + 109) + 408LL))(
      *((_QWORD *)this + 109),
      v3,
      v3);
}
