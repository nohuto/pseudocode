/*
 * XREFs of ?OnCollectionChanged@CListViewHost@@UEAAJIW4tagCOLLECTION_CHANGE_STATE@@@Z @ 0x1800C7280
 * Callers:
 *     ?OnCollectionChanged@CCollectionSink@@UEAAJIW4tagCOLLECTION_CHANGE_STATE@@@Z @ 0x1800C5AF0 (-OnCollectionChanged@CCollectionSink@@UEAAJIW4tagCOLLECTION_CHANGE_STATE@@@Z.c)
 *     ?OnGetCountDone@CListViewHost@@UEAAJIW4tagCOUNT_TYPE@@J@Z @ 0x1800C7000 (-OnGetCountDone@CListViewHost@@UEAAJIW4tagCOUNT_TYPE@@J@Z.c)
 *     ?_PrimeCollection@CListViewHost@@AEAAJXZ @ 0x1800C75D0 (-_PrimeCollection@CListViewHost@@AEAAJXZ.c)
 * Callees:
 *     ?_OnCollectionChanged@CListViewHost@@AEAAXXZ @ 0x1800C7064 (-_OnCollectionChanged@CListViewHost@@AEAAXXZ.c)
 *     ?_UpdateListViewItemCount@CListViewHost@@AEAAXIW4UPDATEITEMS_FLAGS@@@Z @ 0x1800C708C (-_UpdateListViewItemCount@CListViewHost@@AEAAXIW4UPDATEITEMS_FLAGS@@@Z.c)
 *     ?_DisableGroupView@CListViewHost@@AEAAXXZ @ 0x1800C71FC (-_DisableGroupView@CListViewHost@@AEAAXXZ.c)
 *     ?_IsCollectionGrouped@CListViewHost@@AEAAHXZ @ 0x1800C7C4C (-_IsCollectionGrouped@CListViewHost@@AEAAHXZ.c)
 *     ?_ClearVisibleItemCache@CListViewHost@@AEAAXXZ @ 0x1800C8DA4 (-_ClearVisibleItemCache@CListViewHost@@AEAAXXZ.c)
 *     ??1BatchPositionChangesHelper@@QEAA@XZ @ 0x1800CD054 (--1BatchPositionChangesHelper@@QEAA@XZ.c)
 *     ?SetListViewHost@BatchPositionChangesHelper@@QEAAXPEAUIListViewHost@@_N@Z @ 0x1800CD0AC (-SetListViewHost@BatchPositionChangesHelper@@QEAAXPEAUIListViewHost@@_N@Z.c)
 *     ?_AddGroupsToListView@CListViewHost@@AEAAJI@Z @ 0x1803B060C (-_AddGroupsToListView@CListViewHost@@AEAAJI@Z.c)
 *     ?_EnableGroupView@CListViewHost@@AEAAXXZ @ 0x1803B10A0 (-_EnableGroupView@CListViewHost@@AEAAXXZ.c)
 */

__int64 __fastcall CListViewHost::OnCollectionChanged(__int64 a1, unsigned int a2, int a3)
{
  CListViewHost *v3; // rbx
  __int16 v7; // [rsp+20h] [rbp-18h] BYREF
  __int64 v8; // [rsp+28h] [rbp-10h]

  v8 = 0LL;
  v3 = (CListViewHost *)(a1 - 88);
  v7 = 1;
  BatchPositionChangesHelper::SetListViewHost(
    (BatchPositionChangesHelper *)&v7,
    (struct IListViewHost *)((a1 + 56) & ((unsigned __int128)-(__int128)(unsigned __int64)(a1 - 88) >> 64)),
    1);
  if ( (unsigned int)CListViewHost::_IsCollectionGrouped(v3) )
  {
    CListViewHost::_EnableGroupView(v3);
    CListViewHost::_ClearVisibleItemCache(v3);
    CListViewHost::_AddGroupsToListView(v3, a2);
  }
  else
  {
    CListViewHost::_DisableGroupView(v3);
    CListViewHost::_ClearVisibleItemCache(v3);
    CListViewHost::_UpdateListViewItemCount((__int64)v3, a2, a3 != 0 ? 1 : 3);
  }
  CListViewHost::_OnCollectionChanged(v3);
  BatchPositionChangesHelper::~BatchPositionChangesHelper((BatchPositionChangesHelper *)&v7);
  return 0LL;
}
