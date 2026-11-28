/*
 * XREFs of IListView_GetGroupCount @ 0x180481704
 * Callers:
 *     ?OnItemsDeleted@CListViewHost@@UEAAJIIIW4tagCHANGE_INDEX_TYPE@@@Z @ 0x180015630 (-OnItemsDeleted@CListViewHost@@UEAAJIIIW4tagCHANGE_INDEX_TYPE@@@Z.c)
 *     ?OnItemsAdded@CListViewHost@@UEAAJIIIW4tagCHANGE_INDEX_TYPE@@@Z @ 0x1800157A0 (-OnItemsAdded@CListViewHost@@UEAAJIIIW4tagCHANGE_INDEX_TYPE@@@Z.c)
 *     ?OnGetCountDone@CListViewHost@@UEAAJIW4tagCOUNT_TYPE@@J@Z @ 0x1800C7000 (-OnGetCountDone@CListViewHost@@UEAAJIW4tagCOUNT_TYPE@@J@Z.c)
 *     ?CollapseAllGroups@CListViewHost@@UEAAJXZ @ 0x1803AD370 (-CollapseAllGroups@CListViewHost@@UEAAJXZ.c)
 *     ?ExpandAllGroups@CListViewHost@@UEAAJXZ @ 0x1803AD6A0 (-ExpandAllGroups@CListViewHost@@UEAAJXZ.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall IListView_GetGroupCount(__int64 a1)
{
  unsigned int v1; // ebx
  unsigned int v3; // [rsp+30h] [rbp+8h] BYREF

  v1 = 0;
  if ( a1 && (*(int (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)a1 + 888LL))(a1, &v3) >= 0 )
    return v3;
  return v1;
}
