/*
 * XREFs of ?OnGetCountDone@CListViewHost@@UEAAJIW4tagCOUNT_TYPE@@J@Z @ 0x180059CE0
 * Callers:
 *     ?OnGetCountDone@CCollectionSink@@UEAAJIW4tagCOUNT_TYPE@@J@Z @ 0x18007EF30 (-OnGetCountDone@CCollectionSink@@UEAAJIW4tagCOUNT_TYPE@@J@Z.c)
 * Callees:
 *     ?OnCollectionChanged@CListViewHost@@UEAAJIW4tagCOLLECTION_CHANGE_STATE@@@Z @ 0x180059DD0 (-OnCollectionChanged@CListViewHost@@UEAAJIW4tagCOLLECTION_CHANGE_STATE@@@Z.c)
 *     ?_IsCollectionGrouped@CListViewHost@@AEAAHXZ @ 0x18005A2F0 (-_IsCollectionGrouped@CListViewHost@@AEAAHXZ.c)
 *     IListView_GetItemCount @ 0x180082D3C (IListView_GetItemCount.c)
 *     ?IItemCollection_GetItemCountCached@@YAIPEAUIItemCollection@@@Z @ 0x180085314 (-IItemCollection_GetItemCountCached@@YAIPEAUIItemCollection@@@Z.c)
 *     IListView_GetGroupCount @ 0x180483DE4 (IListView_GetGroupCount.c)
 */

__int64 __fastcall CListViewHost::OnGetCountDone(__int64 a1, unsigned int a2)
{
  int IsCollectionGrouped; // eax
  __int64 v5; // rcx
  int GroupCount; // eax

  if ( *(_DWORD *)(a1 + 792) == a2 )
  {
    IsCollectionGrouped = CListViewHost::_IsCollectionGrouped((CListViewHost *)(a1 - 88));
    v5 = *(_QWORD *)(a1 + 776);
    if ( IsCollectionGrouped )
      GroupCount = IListView_GetGroupCount(v5);
    else
      GroupCount = IListView_GetItemCount(v5);
    if ( IItemCollection_GetItemCountCached(*(struct IItemCollection **)(a1 + 800)) != GroupCount )
      CListViewHost::OnCollectionChanged(a1, a2, 0LL);
  }
  return 0LL;
}
