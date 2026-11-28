/*
 * XREFs of ?OnItemsDeleted@CListViewHost@@UEAAJIIIW4tagCHANGE_INDEX_TYPE@@@Z @ 0x180021F30
 * Callers:
 *     ?OnItemMoved@CListViewHost@@UEAAJPEAUIItem@@0@Z @ 0x180445700 (-OnItemMoved@CListViewHost@@UEAAJPEAUIItem@@0@Z.c)
 * Callees:
 *     DSA_GetItemPtr @ 0x18005AF50 (DSA_GetItemPtr.c)
 *     ?IItemCollection_GetItemCountCached@@YAIPEAUIItemCollection@@@Z @ 0x180085934 (-IItemCollection_GetItemCountCached@@YAIPEAUIItemCollection@@@Z.c)
 *     ?s_ClearViewItemEntry@CListViewHost@@CAHPEAUVIEW_ITEM_ENTRY@@PEAX@Z @ 0x180093850 (-s_ClearViewItemEntry@CListViewHost@@CAHPEAUVIEW_ITEM_ENTRY@@PEAX@Z.c)
 *     ?_UpdateListViewItemCount@CListViewHost@@AEAAXIW4UPDATEITEMS_FLAGS@@@Z @ 0x1800BAC4C (-_UpdateListViewItemCount@CListViewHost@@AEAAXIW4UPDATEITEMS_FLAGS@@@Z.c)
 *     ?_PruneVirtualizedItems@CListViewHost@@AEAAXXZ @ 0x1800BAE58 (-_PruneVirtualizedItems@CListViewHost@@AEAAXXZ.c)
 *     ?_SyncSelectionIndices@CListViewHost@@AEAAXXZ @ 0x1800BAF54 (-_SyncSelectionIndices@CListViewHost@@AEAAXXZ.c)
 *     ?_DisableGroupView@CListViewHost@@AEAAXXZ @ 0x1800BB0FC (-_DisableGroupView@CListViewHost@@AEAAXXZ.c)
 *     ?_ClearGroupsFromListView@CListViewHost@@AEAAXXZ @ 0x1800BB124 (-_ClearGroupsFromListView@CListViewHost@@AEAAXXZ.c)
 *     ?_IsCollectionGrouped@CListViewHost@@AEAAHXZ @ 0x1800BB748 (-_IsCollectionGrouped@CListViewHost@@AEAAHXZ.c)
 *     ?_ClearVisibleItemCache@CListViewHost@@AEAAXXZ @ 0x1800BC8F8 (-_ClearVisibleItemCache@CListViewHost@@AEAAXXZ.c)
 *     ?_SetRedraw@CListViewHost@@AEAAXH@Z @ 0x1800BD10C (-_SetRedraw@CListViewHost@@AEAAXH@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ?_AddGroupsToListView@CListViewHost@@AEAAJI@Z @ 0x180446658 (-_AddGroupsToListView@CListViewHost@@AEAAJI@Z.c)
 *     ?_EnableGroupView@CListViewHost@@AEAAXXZ @ 0x180447078 (-_EnableGroupView@CListViewHost@@AEAAXXZ.c)
 *     ?_RemoveGroup@CListViewHost@@AEAAJH@Z @ 0x180448C8C (-_RemoveGroup@CListViewHost@@AEAAJH@Z.c)
 *     IListView_GetGroupCount @ 0x1804FEB64 (IListView_GetGroupCount.c)
 *     IListView_GetItemState @ 0x1804FEB9C (IListView_GetItemState.c)
 */

__int64 __fastcall CListViewHost::OnItemsDeleted(__int64 a1, unsigned int a2, unsigned int a3, signed int a4, int a5)
{
  CListViewHost *v5; // rbx
  unsigned int v9; // r12d
  unsigned int v10; // r15d
  unsigned int i; // esi
  _DWORD *v12; // rax
  int v13; // r13d
  int *v14; // rax
  int v15; // ecx
  signed int v16; // esi
  signed int v17; // r12d
  _QWORD *ItemPtr; // r13
  int *v20; // rax
  int v21; // esi
  _DWORD *v22; // rax
  int v23; // eax
  unsigned int v24; // edi
  CListViewHost *v25; // [rsp+38h] [rbp-40h]

  v5 = (CListViewHost *)(a1 - 88);
  v25 = (CListViewHost *)(a1 - 88);
  v9 = a2;
  v10 = 2;
  if ( (unsigned int)CListViewHost::_IsCollectionGrouped((CListViewHost *)(a1 - 88)) && a5 == 2 )
  {
    CListViewHost::_EnableGroupView(v5);
    CListViewHost::_ClearVisibleItemCache(v5);
    v20 = *(int **)(a1 + 88);
    if ( v20 )
      v21 = *v20;
    else
      v21 = 0;
    if ( v21 != (unsigned int)IListView_GetGroupCount(*(_QWORD *)(a1 + 216)) )
      goto LABEL_38;
    v22 = *(_DWORD **)(a1 + 88);
    if ( v22 )
      LODWORD(v22) = *v22;
    if ( a3 < (unsigned int)v22
      && IItemCollection_GetItemCountCached(*(struct IItemCollection **)(a1 + 240)) == v21 - a4 )
    {
      CListViewHost::_SetRedraw(v5, 0);
      v23 = 0;
      v24 = a3 + a4 - 1;
      do
      {
        if ( v24 < a3 )
          break;
        v23 = CListViewHost::_RemoveGroup(v5, v24--);
      }
      while ( v23 >= 0 );
      if ( v23 < 0 )
        CListViewHost::_ClearGroupsFromListView(v5);
      CListViewHost::_UpdateListViewItemCount(v5, v9, 3LL);
      CListViewHost::_SetRedraw(v5, 1);
    }
    else
    {
LABEL_38:
      CListViewHost::_AddGroupsToListView(v5, v9);
    }
  }
  else
  {
    CListViewHost::_DisableGroupView(v5);
    for ( i = a3; (int)i < a4; ++i )
    {
      if ( (unsigned int)IListView_GetItemState(*(_QWORD *)(a1 + 216), i) )
        (*(void (__fastcall **)(_QWORD, _QWORD, __int64, __int64, _DWORD))(**(_QWORD **)(a1 + 216) + 160LL))(
          *(_QWORD *)(a1 + 216),
          i,
          0xFFFFFFFFLL,
          2LL,
          0);
    }
    v12 = *(_DWORD **)(a1 + 72);
    v13 = 0;
    if ( v12 )
      LODWORD(v12) = *v12;
    if ( (_DWORD)v12 )
    {
      v14 = *(int **)(a1 + 72);
      if ( v14 )
        v15 = *v14;
      else
        v15 = 0;
      v16 = *(_DWORD *)(a1 + 80);
      v17 = v15 + v16 - 1;
      if ( (int)a3 <= v17 )
      {
        v13 = 1;
        if ( (int)a3 > v16 )
          v16 = a3;
        if ( v16 <= v17 )
        {
          do
          {
            ItemPtr = g_pfn_DSA_GetItemPtr(*(HDSA *)(a1 + 72), v16 - *(_DWORD *)(a1 + 80));
            if ( v16 >= (int)(a3 + a4) && v16 - a4 >= *(_DWORD *)(a1 + 80) )
            {
              *(_OWORD *)g_pfn_DSA_GetItemPtr(*(HDSA *)(a1 + 72), v16 - *(_DWORD *)(a1 + 80) - a4) = *(_OWORD *)ItemPtr;
              *ItemPtr = 0LL;
              ItemPtr[1] = 0LL;
            }
            CListViewHost::s_ClearViewItemEntry(ItemPtr, 0LL);
            ++v16;
          }
          while ( v16 <= v17 );
          v5 = v25;
          v13 = 1;
        }
      }
      CListViewHost::_PruneVirtualizedItems(v5);
      v9 = a2;
    }
    if ( v13 )
      v10 = 3;
    CListViewHost::_UpdateListViewItemCount(v5, v9, v10);
  }
  CListViewHost::_SyncSelectionIndices(v5);
  return 0LL;
}
