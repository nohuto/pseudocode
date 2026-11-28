/*
 * XREFs of ?_ClearGroupsFromListView@CListViewHost@@AEAAXXZ @ 0x1800BB124
 * Callers:
 *     ?OnItemsDeleted@CListViewHost@@UEAAJIIIW4tagCHANGE_INDEX_TYPE@@@Z @ 0x180021F30 (-OnItemsDeleted@CListViewHost@@UEAAJIIIW4tagCHANGE_INDEX_TYPE@@@Z.c)
 *     ?OnItemsAdded@CListViewHost@@UEAAJIIIW4tagCHANGE_INDEX_TYPE@@@Z @ 0x1800BAD90 (-OnItemsAdded@CListViewHost@@UEAAJIIIW4tagCHANGE_INDEX_TYPE@@@Z.c)
 *     ?SetItemCollection@CListViewHost@@UEAAJPEAUIItemCollection@@@Z @ 0x1800BB4F0 (-SetItemCollection@CListViewHost@@UEAAJPEAUIItemCollection@@@Z.c)
 *     ?_AddGroupsToListView@CListViewHost@@AEAAJI@Z @ 0x180446658 (-_AddGroupsToListView@CListViewHost@@AEAAJI@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CListViewHost::_ClearGroupsFromListView(CListViewHost *this)
{
  if ( (*((_DWORD *)this + 70) & 0x800) != 0 )
    (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 38) + 872LL))(*((_QWORD *)this + 38));
  CDSA_Base<GROUP_ITEM_ENTRY>::DestroyCallback((struct _DSA **)this + 22);
}
