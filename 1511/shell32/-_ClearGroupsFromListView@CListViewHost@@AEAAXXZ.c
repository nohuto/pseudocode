/*
 * XREFs of ?_ClearGroupsFromListView@CListViewHost@@AEAAXXZ @ 0x1800E95CC
 * Callers:
 *     ?OnItemsDeleted@CListViewHost@@UEAAJIIIW4tagCHANGE_INDEX_TYPE@@@Z @ 0x180044C70 (-OnItemsDeleted@CListViewHost@@UEAAJIIIW4tagCHANGE_INDEX_TYPE@@@Z.c)
 *     ?OnItemsAdded@CListViewHost@@UEAAJIIIW4tagCHANGE_INDEX_TYPE@@@Z @ 0x1800E90C0 (-OnItemsAdded@CListViewHost@@UEAAJIIIW4tagCHANGE_INDEX_TYPE@@@Z.c)
 *     ?SetItemCollection@CListViewHost@@UEAAJPEAUIItemCollection@@@Z @ 0x1800E99E0 (-SetItemCollection@CListViewHost@@UEAAJPEAUIItemCollection@@@Z.c)
 *     ?_AddGroupsToListView@CListViewHost@@AEAAJI@Z @ 0x18044365C (-_AddGroupsToListView@CListViewHost@@AEAAJI@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

void __fastcall CListViewHost::_ClearGroupsFromListView(CListViewHost *this)
{
  if ( (*((_DWORD *)this + 70) & 0x800) != 0 )
    (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 38) + 872LL))(*((_QWORD *)this + 38));
  CDSA_Base<GROUP_ITEM_ENTRY>::DestroyCallback((struct _DSA **)this + 22);
}
