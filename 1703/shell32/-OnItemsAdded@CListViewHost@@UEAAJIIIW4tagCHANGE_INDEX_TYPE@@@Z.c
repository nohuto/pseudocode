/*
 * XREFs of ?OnItemsAdded@CListViewHost@@UEAAJIIIW4tagCHANGE_INDEX_TYPE@@@Z @ 0x1800157A0
 * Callers:
 *     ?OnItemMoved@CListViewHost@@UEAAJPEAUIItem@@0@Z @ 0x1803AF2E0 (-OnItemMoved@CListViewHost@@UEAAJPEAUIItem@@0@Z.c)
 * Callees:
 *     ?_PruneVirtualizedItems@CListViewHost@@AEAAXXZ @ 0x1800155B4 (-_PruneVirtualizedItems@CListViewHost@@AEAAXXZ.c)
 *     DSA_GetItemPtr @ 0x1800A3F80 (DSA_GetItemPtr.c)
 *     ?IItemCollection_GetItemCountCached@@YAIPEAUIItemCollection@@@Z @ 0x1800C5B74 (-IItemCollection_GetItemCountCached@@YAIPEAUIItemCollection@@@Z.c)
 *     ?s_ClearViewItemEntry@CListViewHost@@CAHPEAUVIEW_ITEM_ENTRY@@PEAX@Z @ 0x1800C5FB0 (-s_ClearViewItemEntry@CListViewHost@@CAHPEAUVIEW_ITEM_ENTRY@@PEAX@Z.c)
 *     ?_UpdateListViewItemCount@CListViewHost@@AEAAXIW4UPDATEITEMS_FLAGS@@@Z @ 0x1800C708C (-_UpdateListViewItemCount@CListViewHost@@AEAAXIW4UPDATEITEMS_FLAGS@@@Z.c)
 *     ?_ClearGroupsFromListView@CListViewHost@@AEAAXXZ @ 0x1800C71CC (-_ClearGroupsFromListView@CListViewHost@@AEAAXXZ.c)
 *     ?_DisableGroupView@CListViewHost@@AEAAXXZ @ 0x1800C71FC (-_DisableGroupView@CListViewHost@@AEAAXXZ.c)
 *     ?_SyncSelectionIndices@CListViewHost@@AEAAXXZ @ 0x1800C721C (-_SyncSelectionIndices@CListViewHost@@AEAAXXZ.c)
 *     ?_IsCollectionGrouped@CListViewHost@@AEAAHXZ @ 0x1800C7C4C (-_IsCollectionGrouped@CListViewHost@@AEAAHXZ.c)
 *     ?_ClearVisibleItemCache@CListViewHost@@AEAAXXZ @ 0x1800C8DA4 (-_ClearVisibleItemCache@CListViewHost@@AEAAXXZ.c)
 *     ?_SetRedraw@CListViewHost@@AEAAXH@Z @ 0x1800C91EC (-_SetRedraw@CListViewHost@@AEAAXH@Z.c)
 *     ??1BatchPositionChangesHelper@@QEAA@XZ @ 0x1800CD054 (--1BatchPositionChangesHelper@@QEAA@XZ.c)
 *     ?SetListViewHost@BatchPositionChangesHelper@@QEAAXPEAUIListViewHost@@_N@Z @ 0x1800CD0AC (-SetListViewHost@BatchPositionChangesHelper@@QEAAXPEAUIListViewHost@@_N@Z.c)
 *     ?_AddGroupsToListView@CListViewHost@@AEAAJI@Z @ 0x1803B060C (-_AddGroupsToListView@CListViewHost@@AEAAJI@Z.c)
 *     ?_EnableGroupView@CListViewHost@@AEAAXXZ @ 0x1803B10A0 (-_EnableGroupView@CListViewHost@@AEAAXXZ.c)
 *     ?_InsertGroup@CListViewHost@@AEAAJIH@Z @ 0x1803B1D58 (-_InsertGroup@CListViewHost@@AEAAJIH@Z.c)
 *     IListView_GetGroupCount @ 0x180481704 (IListView_GetGroupCount.c)
 */

__int64 __fastcall CListViewHost::OnItemsAdded(__int64 a1, unsigned int a2, int a3, int a4, int a5)
{
  int v5; // ebx
  CListViewHost *v6; // rdi
  unsigned int v7; // ebp
  int *v11; // rax
  int v12; // eax
  int *v13; // rax
  int v14; // ecx
  int v15; // r12d
  int *v17; // rax
  int v18; // r15d
  int inserted; // eax
  unsigned int v20; // esi
  int i; // r15d
  int v22; // eax
  _OWORD *ItemPtr; // rax
  _QWORD *v24; // r13
  __int16 v25; // [rsp+20h] [rbp-48h] BYREF
  __int64 v26; // [rsp+28h] [rbp-40h]

  v5 = 0;
  v6 = (CListViewHost *)(a1 - 88);
  v25 = 0;
  v26 = 0LL;
  v7 = a2;
  BatchPositionChangesHelper::SetListViewHost(
    (BatchPositionChangesHelper *)&v25,
    (struct IListViewHost *)((a1 + 56) & ((unsigned __int128)-(__int128)(unsigned __int64)(a1 - 88) >> 64)),
    0);
  if ( (unsigned int)CListViewHost::_IsCollectionGrouped(v6) && a5 == 2 )
  {
    CListViewHost::_EnableGroupView(v6);
    CListViewHost::_ClearVisibleItemCache(v6);
    v17 = *(int **)(a1 + 96);
    if ( v17 )
      v18 = *v17;
    else
      v18 = 0;
    if ( v18 == (unsigned int)IListView_GetGroupCount(*(_QWORD *)(a1 + 784))
      && a3 <= v18
      && IItemCollection_GetItemCountCached(*(struct IItemCollection **)(a1 + 808)) == v18 + a4 )
    {
      CListViewHost::_SetRedraw(v6, 0);
      inserted = 0;
      v20 = a3 + a4;
      do
      {
        if ( a3 >= v20 )
          break;
        inserted = CListViewHost::_InsertGroup(v6, v7, a3++);
      }
      while ( inserted >= 0 );
      if ( inserted < 0 )
        CListViewHost::_ClearGroupsFromListView(v6);
      CListViewHost::_UpdateListViewItemCount(v6, v7, 3LL);
      CListViewHost::_SetRedraw(v6, 1);
    }
    else
    {
      CListViewHost::_AddGroupsToListView(v6, v7);
    }
  }
  else
  {
    CListViewHost::_DisableGroupView(v6);
    v11 = *(int **)(a1 + 80);
    if ( v11 )
      v12 = *v11;
    else
      v12 = 0;
    if ( v12 )
    {
      v13 = *(int **)(a1 + 80);
      if ( v13 )
        v14 = *v13;
      else
        v14 = 0;
      v15 = v14 + *(_DWORD *)(a1 + 88) - 1;
      if ( a3 <= v15 )
      {
        v5 = 1;
        for ( i = v14 + *(_DWORD *)(a1 + 88) - 1; ; --i )
        {
          v22 = *(_DWORD *)(a1 + 88);
          if ( a3 > v22 )
            v22 = a3;
          if ( i < v22 )
            break;
          ItemPtr = g_pfn_DSA_GetItemPtr(*(HDSA *)(a1 + 80), i - *(_DWORD *)(a1 + 88));
          v24 = ItemPtr;
          if ( i + a4 >= v15 )
          {
            CListViewHost::s_ClearViewItemEntry(ItemPtr, 0LL);
          }
          else
          {
            *(_OWORD *)g_pfn_DSA_GetItemPtr(*(HDSA *)(a1 + 80), i + a4 - *(_DWORD *)(a1 + 88)) = *ItemPtr;
            *v24 = 0LL;
            v24[1] = 0LL;
          }
        }
        v7 = a2;
      }
      CListViewHost::_PruneVirtualizedItems(v6);
    }
    CListViewHost::_UpdateListViewItemCount(v6, v7, (unsigned int)(v5 + 2));
  }
  CListViewHost::_SyncSelectionIndices(v6);
  BatchPositionChangesHelper::~BatchPositionChangesHelper((BatchPositionChangesHelper *)&v25);
  return 0LL;
}
