/*
 * XREFs of ?_UpdateListViewItemCount@CListViewHost@@AEAAXIW4UPDATEITEMS_FLAGS@@@Z @ 0x1800E9218
 * Callers:
 *     ?OnItemsDeleted@CListViewHost@@UEAAJIIIW4tagCHANGE_INDEX_TYPE@@@Z @ 0x180044C70 (-OnItemsDeleted@CListViewHost@@UEAAJIIIW4tagCHANGE_INDEX_TYPE@@@Z.c)
 *     ?OnItemChanged@CListViewHost@@UEAAJW4ITEM_CHANGED_TYPE@@PEAUIItem@@PEAUIPropertyKeyStore@@@Z @ 0x1800E8FA0 (-OnItemChanged@CListViewHost@@UEAAJW4ITEM_CHANGED_TYPE@@PEAUIItem@@PEAUIPropertyKeyStore@@@Z.c)
 *     ?OnItemsAdded@CListViewHost@@UEAAJIIIW4tagCHANGE_INDEX_TYPE@@@Z @ 0x1800E90C0 (-OnItemsAdded@CListViewHost@@UEAAJIIIW4tagCHANGE_INDEX_TYPE@@@Z.c)
 *     ?OnCollectionChanged@CListViewHost@@UEAAJIW4tagCOLLECTION_CHANGE_STATE@@@Z @ 0x1800E9520 (-OnCollectionChanged@CListViewHost@@UEAAJIW4tagCOLLECTION_CHANGE_STATE@@@Z.c)
 *     ?_AddGroupsToListView@CListViewHost@@AEAAJI@Z @ 0x18044365C (-_AddGroupsToListView@CListViewHost@@AEAAJI@Z.c)
 *     ?_OnDelayedGroupCollectionChanged@CListViewHost@@AEAAXXZ @ 0x180445A44 (-_OnDelayedGroupCollectionChanged@CListViewHost@@AEAAXXZ.c)
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x180019E50 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ?OnContentsChanged@CDefView@@UEAAJH@Z @ 0x180082E00 (-OnContentsChanged@CDefView@@UEAAJH@Z.c)
 *     DSA_GetItemPtr @ 0x1800C0350 (DSA_GetItemPtr.c)
 *     IListView_GetItemCount @ 0x1800CFC0C (IListView_GetItemCount.c)
 *     ?IItemCollection_GetItemCountCached@@YAIPEAUIItemCollection@@@Z @ 0x1800D4E5C (-IItemCollection_GetItemCountCached@@YAIPEAUIItemCollection@@@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?_IsCollectionGrouped@CListViewHost@@AEAAHXZ @ 0x1800E9C54 (-_IsCollectionGrouped@CListViewHost@@AEAAHXZ.c)
 *     ?_GetHost@CListViewHost@@AEAAJPEAPEAUIListControlHost@@@Z @ 0x1800EA5B0 (-_GetHost@CListViewHost@@AEAAJPEAPEAUIListControlHost@@@Z.c)
 *     ?_StartListViewDoneEvent@CListViewHost@@AEAAXXZ @ 0x1800EC188 (-_StartListViewDoneEvent@CListViewHost@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?_UpdateGroupUI@CListViewHost@@AEAAXHH@Z @ 0x180446A50 (-_UpdateGroupUI@CListViewHost@@AEAAXHH@Z.c)
 */

__int64 __fastcall CListViewHost::_UpdateListViewItemCount(__int64 a1, int a2, char a3)
{
  int v6; // esi
  bool v7; // zf
  int ItemCount; // r12d
  unsigned int v9; // esi
  __int64 (__fastcall *v10)(CDefView *, int); // rdi
  __int64 result; // rax
  __int64 v12; // rdi
  unsigned int *v13; // rax
  unsigned int v14; // edi
  unsigned int i; // ebx
  unsigned int *v16; // rax
  unsigned int v17; // ebx
  unsigned int j; // edi
  PVOID ItemPtr; // rax
  unsigned int ItemCountCached; // [rsp+20h] [rbp-20h] BYREF
  struct IListControlHost *v21; // [rsp+28h] [rbp-18h] BYREF

  *(_DWORD *)(a1 + 312) = 1;
  v6 = a3 & 1;
  if ( (a3 & 1) != 0 )
    CListViewHost::_StartListViewDoneEvent((CListViewHost *)a1);
  ItemCountCached = 0;
  v7 = (*(_DWORD *)(a1 + 280) & 0x800) == 0;
  *(_DWORD *)(a1 + 320) = a2;
  if ( v7 )
  {
    ItemCountCached = IItemCollection_GetItemCountCached(*(struct IItemCollection **)(a1 + 328));
  }
  else
  {
    v12 = *(_QWORD *)(a1 + 440);
    if ( v12 )
    {
      (*(void (__fastcall **)(_QWORD, unsigned int *))(*(_QWORD *)v12 + 24LL))(*(_QWORD *)(a1 + 440), &ItemCountCached);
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
  ItemCount = IListView_GetItemCount(*(_QWORD *)(a1 + 304));
  (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD))(**(_QWORD **)(a1 + 304) + 128LL))(
    *(_QWORD *)(a1 + 304),
    ItemCountCached,
    3 - (unsigned int)(v6 != 0));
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
  if ( CListViewHost::_GetHost((CListViewHost *)a1, &v21) >= 0 )
  {
    v9 = *(_DWORD *)(*(_QWORD *)(a1 + 288) + 60LL);
    v10 = *(__int64 (__fastcall **)(CDefView *, int))(*(_QWORD *)v21 + 168LL);
    if ( v10 == CDefView::OnContentsChanged )
      CDefView::OnContentsChanged(v21, v9);
    else
      v10(v21, v9);
  }
  ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&v21);
LABEL_11:
  result = *(_QWORD *)(a1 + 288);
  *(_DWORD *)(result + 60) = 0;
  return result;
}
