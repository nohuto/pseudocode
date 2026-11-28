/*
 * XREFs of ?OnCollectionChanged@CListViewHost@@UEAAJIW4tagCOLLECTION_CHANGE_STATE@@@Z @ 0x1800E9520
 * Callers:
 *     ?OnCollectionChanged@CCollectionSink@@UEAAJIW4tagCOLLECTION_CHANGE_STATE@@@Z @ 0x1800CC010 (-OnCollectionChanged@CCollectionSink@@UEAAJIW4tagCOLLECTION_CHANGE_STATE@@@Z.c)
 *     ?OnGetCountDone@CListViewHost@@UEAAJIW4tagCOUNT_TYPE@@J@Z @ 0x1800E94B0 (-OnGetCountDone@CListViewHost@@UEAAJIW4tagCOUNT_TYPE@@J@Z.c)
 *     ?_PrimeCollection@CListViewHost@@AEAAJXZ @ 0x1800E9610 (-_PrimeCollection@CListViewHost@@AEAAJXZ.c)
 * Callees:
 *     ?_UpdateListViewItemCount@CListViewHost@@AEAAXIW4UPDATEITEMS_FLAGS@@@Z @ 0x1800E9218 (-_UpdateListViewItemCount@CListViewHost@@AEAAXIW4UPDATEITEMS_FLAGS@@@Z.c)
 *     ?_OnCollectionChanged@CListViewHost@@AEAAXXZ @ 0x1800E93DC (-_OnCollectionChanged@CListViewHost@@AEAAXXZ.c)
 *     ?_DisableGroupView@CListViewHost@@AEAAXXZ @ 0x1800E9594 (-_DisableGroupView@CListViewHost@@AEAAXXZ.c)
 *     ?_IsCollectionGrouped@CListViewHost@@AEAAHXZ @ 0x1800E9C54 (-_IsCollectionGrouped@CListViewHost@@AEAAHXZ.c)
 *     ?_ClearVisibleItemCache@CListViewHost@@AEAAXXZ @ 0x1800EAE98 (-_ClearVisibleItemCache@CListViewHost@@AEAAXXZ.c)
 *     ?_AddGroupsToListView@CListViewHost@@AEAAJI@Z @ 0x18044365C (-_AddGroupsToListView@CListViewHost@@AEAAJI@Z.c)
 *     ?_EnableGroupView@CListViewHost@@AEAAXXZ @ 0x180444248 (-_EnableGroupView@CListViewHost@@AEAAXXZ.c)
 */

__int64 __fastcall CListViewHost::OnCollectionChanged(__int64 a1, unsigned int a2, int a3)
{
  CListViewHost *v3; // rbx
  char v6; // r8

  v3 = (CListViewHost *)(a1 - 88);
  if ( (unsigned int)CListViewHost::_IsCollectionGrouped((CListViewHost *)(a1 - 88)) )
  {
    CListViewHost::_EnableGroupView(v3);
    CListViewHost::_ClearVisibleItemCache(v3);
    CListViewHost::_AddGroupsToListView(v3, a2);
  }
  else
  {
    CListViewHost::_DisableGroupView(v3);
    CListViewHost::_ClearVisibleItemCache(v3);
    v6 = 1;
    if ( !a3 )
      v6 = 3;
    CListViewHost::_UpdateListViewItemCount((__int64)v3, a2, v6);
  }
  CListViewHost::_OnCollectionChanged(v3);
  return 0LL;
}
