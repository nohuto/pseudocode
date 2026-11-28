/*
 * XREFs of ?_UpdateListViewItemCount@CListViewHost@@AEAAXIW4UPDATEITEMS_FLAGS@@@Z @ 0x180059BA4
 * Callers:
 *     ?OnItemsDeleted@CListViewHost@@UEAAJIIIW4tagCHANGE_INDEX_TYPE@@@Z @ 0x180013160 (-OnItemsDeleted@CListViewHost@@UEAAJIIIW4tagCHANGE_INDEX_TYPE@@@Z.c)
 *     ?OnItemsAdded@CListViewHost@@UEAAJIIIW4tagCHANGE_INDEX_TYPE@@@Z @ 0x1800132D0 (-OnItemsAdded@CListViewHost@@UEAAJIIIW4tagCHANGE_INDEX_TYPE@@@Z.c)
 *     ?OnItemChanged@CListViewHost@@UEAAJW4ITEM_CHANGED_TYPE@@PEAUIItem@@PEAUIPropertyKeyStore@@@Z @ 0x180059AA0 (-OnItemChanged@CListViewHost@@UEAAJW4ITEM_CHANGED_TYPE@@PEAUIItem@@PEAUIPropertyKeyStore@@@Z.c)
 *     ?OnCollectionChanged@CListViewHost@@UEAAJIW4tagCOLLECTION_CHANGE_STATE@@@Z @ 0x180059DD0 (-OnCollectionChanged@CListViewHost@@UEAAJIW4tagCOLLECTION_CHANGE_STATE@@@Z.c)
 *     ?_AddGroupsToListView@CListViewHost@@AEAAJI@Z @ 0x1803B4B68 (-_AddGroupsToListView@CListViewHost@@AEAAJI@Z.c)
 *     ?_OnDelayedGroupCollectionChanged@CListViewHost@@AEAAXXZ @ 0x1803B6A58 (-_OnDelayedGroupCollectionChanged@CListViewHost@@AEAAXXZ.c)
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x180002468 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ?OnContentsChanged@CDefView@@UEAAJH@Z @ 0x180051E00 (-OnContentsChanged@CDefView@@UEAAJH@Z.c)
 *     ?_IsCollectionGrouped@CListViewHost@@AEAAHXZ @ 0x18005A2F0 (-_IsCollectionGrouped@CListViewHost@@AEAAHXZ.c)
 *     ?_GetHost@CListViewHost@@AEAAJPEAPEAUIListControlHost@@@Z @ 0x18005A89C (-_GetHost@CListViewHost@@AEAAJPEAPEAUIListControlHost@@@Z.c)
 *     ?_StartListViewDoneEvent@CListViewHost@@AEAAXXZ @ 0x18005CBE4 (-_StartListViewDoneEvent@CListViewHost@@AEAAXXZ.c)
 *     DSA_GetItemPtr @ 0x180076DE0 (DSA_GetItemPtr.c)
 *     IListView_GetItemCount @ 0x180082D3C (IListView_GetItemCount.c)
 *     ?IItemCollection_GetItemCountCached@@YAIPEAUIItemCollection@@@Z @ 0x180085314 (-IItemCollection_GetItemCountCached@@YAIPEAUIItemCollection@@@Z.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 *     ?_UpdateGroupUI@CListViewHost@@AEAAXHH@Z @ 0x1803B7814 (-_UpdateGroupUI@CListViewHost@@AEAAXHH@Z.c)
 */

__int64 __fastcall CListViewHost::_UpdateListViewItemCount(__int64 a1, int a2, char a3)
{
  int v6; // r14d
  bool v7; // zf
  int ItemCount; // edi
  __int64 v9; // rdx
  __int64 (__fastcall *v10)(CDefView *, int); // rax
  __int64 result; // rax
  __int64 v12; // rcx
  unsigned int *v13; // rax
  unsigned int v14; // esi
  unsigned int i; // edi
  unsigned int *v16; // rax
  unsigned int v17; // edi
  unsigned int j; // esi
  PVOID ItemPtr; // rax
  unsigned int ItemCountCached; // [rsp+20h] [rbp-20h] BYREF
  struct IListControlHost *v21; // [rsp+28h] [rbp-18h] BYREF

  *(_DWORD *)(a1 + 872) = 1;
  v6 = a3 & 1;
  if ( (a3 & 1) != 0 )
    CListViewHost::_StartListViewDoneEvent((CListViewHost *)a1);
  ItemCountCached = 0;
  v7 = (*(_DWORD *)(a1 + 840) & 0x200) == 0;
  *(_DWORD *)(a1 + 880) = a2;
  if ( v7 )
  {
    ItemCountCached = IItemCollection_GetItemCountCached(*(struct IItemCollection **)(a1 + 888));
  }
  else
  {
    v12 = *(_QWORD *)(a1 + 1072);
    if ( v12 )
    {
      (*(void (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v12 + 24LL))(v12, &ItemCountCached);
      v13 = *(unsigned int **)(a1 + 176);
      if ( v13 )
        v14 = *v13;
      else
        v14 = 0;
      for ( i = 0; i < v14; ++i )
        CListViewHost::_UpdateGroupUI((CListViewHost *)a1, i, 0);
    }
    else
    {
      v16 = *(unsigned int **)(a1 + 176);
      if ( v16 )
        v17 = *v16;
      else
        v17 = 0;
      for ( j = 0; j < v17; ++j )
      {
        ItemPtr = g_pfn_DSA_GetItemPtr(*(HDSA *)(a1 + 176), j);
        ItemCountCached += IItemCollection_GetItemCountCached(*(struct IItemCollection **)(*(_QWORD *)ItemPtr + 40LL));
        CListViewHost::_UpdateGroupUI((CListViewHost *)a1, j, 0);
      }
    }
  }
  ItemCount = IListView_GetItemCount(*(_QWORD *)(a1 + 864));
  (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD))(**(_QWORD **)(a1 + 864) + 128LL))(
    *(_QWORD *)(a1 + 864),
    ItemCountCached,
    (v6 ^ 1u) + 2);
  if ( (unsigned int)CListViewHost::_IsCollectionGrouped((CListViewHost *)a1) )
  {
    if ( ItemCountCached )
      goto LABEL_11;
  }
  else if ( (a3 & 2) == 0 && ItemCount == ItemCountCached )
  {
    goto LABEL_11;
  }
  v21 = 0LL;
  if ( (int)CListViewHost::_GetHost((CListViewHost *)a1, &v21) >= 0 )
  {
    v9 = *(unsigned int *)(*(_QWORD *)(a1 + 848) + 60LL);
    v10 = *(__int64 (__fastcall **)(CDefView *, int))(*(_QWORD *)v21 + 168LL);
    if ( v10 == CDefView::OnContentsChanged )
      CDefView::OnContentsChanged(v21, v9);
    else
      v10(v21, v9);
  }
  ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>((__int64 *)&v21);
LABEL_11:
  result = *(_QWORD *)(a1 + 848);
  *(_DWORD *)(result + 60) = 0;
  return result;
}
