/*
 * XREFs of ?OnItemsDeleted@CListViewHost@@UEAAJIIIW4tagCHANGE_INDEX_TYPE@@@Z @ 0x180015630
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
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 *     ?_AddGroupsToListView@CListViewHost@@AEAAJI@Z @ 0x1803B060C (-_AddGroupsToListView@CListViewHost@@AEAAJI@Z.c)
 *     ?_EnableGroupView@CListViewHost@@AEAAXXZ @ 0x1803B10A0 (-_EnableGroupView@CListViewHost@@AEAAXXZ.c)
 *     ?_RemoveGroup@CListViewHost@@AEAAJH@Z @ 0x1803B2D04 (-_RemoveGroup@CListViewHost@@AEAAJH@Z.c)
 *     IListView_GetGroupCount @ 0x180481704 (IListView_GetGroupCount.c)
 *     IListView_GetItemState @ 0x180481738 (IListView_GetItemState.c)
 */

__int64 __fastcall CListViewHost::OnItemsDeleted(__int64 a1, unsigned int a2, unsigned int a3, int a4, int a5)
{
  CListViewHost *v5; // rdi
  int v6; // ebx
  unsigned int v7; // r13d
  unsigned int i; // ebp
  int *v12; // rax
  int v13; // eax
  int *v14; // rax
  int v15; // ecx
  signed int v16; // ebp
  signed int v17; // r12d
  _QWORD *ItemPtr; // r13
  int *v20; // rax
  int v21; // ebp
  unsigned int *v22; // rax
  unsigned int v23; // eax
  int v24; // eax
  unsigned int v25; // esi
  CListViewHost *v26; // [rsp+30h] [rbp-58h]
  __int16 v27; // [rsp+38h] [rbp-50h] BYREF
  __int64 v28; // [rsp+40h] [rbp-48h]

  v5 = (CListViewHost *)(a1 - 88);
  v6 = 0;
  v27 = 0;
  v28 = 0LL;
  v7 = a2;
  v26 = (CListViewHost *)(a1 - 88);
  BatchPositionChangesHelper::SetListViewHost(
    (BatchPositionChangesHelper *)&v27,
    (struct IListViewHost *)((a1 + 56) & ((unsigned __int128)-(__int128)(unsigned __int64)(a1 - 88) >> 64)),
    0);
  if ( (unsigned int)CListViewHost::_IsCollectionGrouped(v5) && a5 == 2 )
  {
    CListViewHost::_EnableGroupView(v5);
    CListViewHost::_ClearVisibleItemCache(v5);
    v20 = *(int **)(a1 + 96);
    if ( v20 )
      v21 = *v20;
    else
      v21 = 0;
    if ( v21 == (unsigned int)IListView_GetGroupCount(*(_QWORD *)(a1 + 784))
      && ((v22 = *(unsigned int **)(a1 + 96)) == 0LL ? (v23 = 0) : (v23 = *v22),
          a3 < v23 && IItemCollection_GetItemCountCached(*(struct IItemCollection **)(a1 + 808)) == v21 - a4) )
    {
      CListViewHost::_SetRedraw(v5, 0);
      v24 = 0;
      v25 = a3 + a4 - 1;
      do
      {
        if ( v25 < a3 )
          break;
        v24 = CListViewHost::_RemoveGroup(v5, v25--);
      }
      while ( v24 >= 0 );
      if ( v24 < 0 )
        CListViewHost::_ClearGroupsFromListView(v5);
      CListViewHost::_UpdateListViewItemCount(v5, v7, 3LL);
      CListViewHost::_SetRedraw(v5, 1);
    }
    else
    {
      CListViewHost::_AddGroupsToListView(v5, v7);
    }
  }
  else
  {
    CListViewHost::_DisableGroupView(v5);
    for ( i = a3; (int)i < a4; ++i )
    {
      if ( (unsigned int)IListView_GetItemState(*(_QWORD *)(a1 + 784), i) )
        (*(void (__fastcall **)(_QWORD, _QWORD, __int64, __int64, _DWORD))(**(_QWORD **)(a1 + 784) + 160LL))(
          *(_QWORD *)(a1 + 784),
          i,
          0xFFFFFFFFLL,
          2LL,
          0);
    }
    v12 = *(int **)(a1 + 80);
    if ( v12 )
      v13 = *v12;
    else
      v13 = 0;
    if ( v13 )
    {
      v14 = *(int **)(a1 + 80);
      if ( v14 )
        v15 = *v14;
      else
        v15 = 0;
      v16 = *(_DWORD *)(a1 + 88);
      v17 = v15 + v16 - 1;
      if ( (int)a3 <= v17 )
      {
        v6 = 1;
        if ( (int)a3 > v16 )
          v16 = a3;
        if ( v16 <= v17 )
        {
          do
          {
            ItemPtr = g_pfn_DSA_GetItemPtr(*(HDSA *)(a1 + 80), v16 - *(_DWORD *)(a1 + 88));
            if ( v16 >= (int)(a3 + a4) && v16 - a4 >= *(_DWORD *)(a1 + 88) )
            {
              *(_OWORD *)g_pfn_DSA_GetItemPtr(*(HDSA *)(a1 + 80), v16 - *(_DWORD *)(a1 + 88) - a4) = *(_OWORD *)ItemPtr;
              *ItemPtr = 0LL;
              ItemPtr[1] = 0LL;
            }
            CListViewHost::s_ClearViewItemEntry(ItemPtr, 0LL);
            ++v16;
          }
          while ( v16 <= v17 );
          v5 = v26;
          v7 = a2;
        }
      }
      CListViewHost::_PruneVirtualizedItems(v5);
    }
    CListViewHost::_UpdateListViewItemCount(v5, v7, (unsigned int)(v6 + 2));
  }
  CListViewHost::_SyncSelectionIndices(v5);
  BatchPositionChangesHelper::~BatchPositionChangesHelper((BatchPositionChangesHelper *)&v27);
  return 0LL;
}
