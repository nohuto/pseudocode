/*
 * XREFs of ?GetItems@CListViewHost@@UEAAJW4tagLC_ITEM_SET_TYPE@@W4tagLC_ITEM_SET_ORDER@@AEBU_GUID@@PEAPEAX@Z @ 0x1800C6CA0
 * Callers:
 *     ?PositionSelectedItemsFromMove@CListViewHost@@UEAAJAEBUtagPOINT@@00_N@Z @ 0x1803AF5D0 (-PositionSelectedItemsFromMove@CListViewHost@@UEAAJAEBUtagPOINT@@00_N@Z.c)
 * Callees:
 *     ?Destroy@?$CDSA_Base@U_tagpropertykey@@@@QEAAHXZ @ 0x18002CF78 (-Destroy@-$CDSA_Base@U_tagpropertykey@@@@QEAAHXZ.c)
 *     ?AppendItem@?$CDSA_Base@UGROUP_ITEM_ENTRY@@@@QEAAJPEBUGROUP_ITEM_ENTRY@@PEAH@Z @ 0x180033DD4 (-AppendItem@-$CDSA_Base@UGROUP_ITEM_ENTRY@@@@QEAAJPEBUGROUP_ITEM_ENTRY@@PEAH@Z.c)
 *     ??1?$CComPtr@UIShellItem@@@ATL@@QEAA@XZ @ 0x180039D98 (--1-$CComPtr@UIShellItem@@@ATL@@QEAA@XZ.c)
 *     DSA_Sort @ 0x180095590 (DSA_Sort.c)
 *     DPA_InsertPtr @ 0x1800A38E0 (DPA_InsertPtr.c)
 *     DSA_GetItemPtr @ 0x1800A3F80 (DSA_GetItemPtr.c)
 *     DSA_InsertItem @ 0x1800A4600 (DSA_InsertItem.c)
 *     DPA_Create @ 0x1800A9750 (DPA_Create.c)
 *     DPA_GetPtr @ 0x1800A97B0 (DPA_GetPtr.c)
 *     DSA_DeleteItem @ 0x1800AA030 (DSA_DeleteItem.c)
 *     ?Create@?$CDSA_Base@K@@QEAAHH@Z @ 0x1800BA658 (-Create@-$CDSA_Base@K@@QEAAHH@Z.c)
 *     DSA_GetItem @ 0x1800BA680 (DSA_GetItem.c)
 *     ?_GetItemCount@CListViewHost@@AEAAHW4tagLC_ITEM_SET_TYPE@@@Z @ 0x1800C6514 (-_GetItemCount@CListViewHost@@AEAAHW4tagLC_ITEM_SET_TYPE@@@Z.c)
 *     ?_GetItem@CListViewHost@@AEAAJIPEAPEAUIItem@@@Z @ 0x1800CB5AC (-_GetItem@CListViewHost@@AEAAJIPEAPEAUIItem@@@Z.c)
 *     ?GetItemCount@?$CDSA_Base@H@@QEBAHXZ @ 0x180108214 (-GetItemCount@-$CDSA_Base@H@@QEBAHXZ.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 *     ?CreateInstance@CEnumerableObjectCollection@@SAJHAEBU_GUID@@PEAPEAX@Z @ 0x1801A3048 (-CreateInstance@CEnumerableObjectCollection@@SAJHAEBU_GUID@@PEAPEAX@Z.c)
 *     ?_EnsureRealizedBatch@CListViewHost@@AEAAJPEAV?$CDPARelease@UIItem@@V?$CTContainer_PolicyRelease@UIItem@@@@@@@Z @ 0x1803B1188 (-_EnsureRealizedBatch@CListViewHost@@AEAAJPEAV-$CDPARelease@UIItem@@V-$CTContainer_PolicyRelease.c)
 *     ?Destroy@?$CDPA_Base@UIChildId@@V?$CTContainer_PolicyRelease@UIChildId@@@@@@QEAAHXZ @ 0x1803B9948 (-Destroy@-$CDPA_Base@UIChildId@@V-$CTContainer_PolicyRelease@UIChildId@@@@@@QEAAHXZ.c)
 *     IListView_IsItemChecked @ 0x1804817B0 (IListView_IsItemChecked.c)
 */

__int64 __fastcall CListViewHost::GetItems(__int64 a1, int a2, int a3, __int64 a4, _QWORD *a5)
{
  LPARAM v5; // r13
  int v6; // r15d
  __int64 v7; // rdi
  HDPA v8; // rbx
  int ItemCount; // eax
  const struct _GUID *v11; // rdx
  int v12; // ecx
  signed int Item; // r14d
  int v15; // r15d
  int v16; // r12d
  unsigned int v17; // r15d
  int v18; // eax
  __int64 v19; // rsi
  struct _DSA *v20; // rdi
  int v21; // r15d
  HDSA v22; // rsi
  int v23; // r15d
  int v24; // r12d
  _DWORD *ItemPtr; // rax
  int v26; // eax
  int v27; // edi
  unsigned int *v28; // rax
  int v29; // esi
  void *v30; // rdi
  PVOID Ptr; // rax
  struct _DPA *v32; // [rsp+30h] [rbp-41h] BYREF
  int v33; // [rsp+38h] [rbp-39h]
  struct _DSA *v34; // [rsp+40h] [rbp-31h] BYREF
  HDSA v35; // [rsp+48h] [rbp-29h]
  _QWORD *v36; // [rsp+50h] [rbp-21h]
  __int64 v37; // [rsp+58h] [rbp-19h]
  HDSA hdsa; // [rsp+60h] [rbp-11h] BYREF
  void *v39; // [rsp+68h] [rbp-9h] BYREF
  __int64 pitem; // [rsp+70h] [rbp-1h] BYREF
  int v41; // [rsp+78h] [rbp+7h] BYREF

  v5 = a1 - 72;
  v6 = 0;
  v7 = a2;
  v8 = 0LL;
  v37 = a4;
  v41 = a3;
  *a5 = 0LL;
  v36 = a5;
  v32 = 0LL;
  v35 = 0LL;
  v34 = 0LL;
  ItemCount = CListViewHost::_GetItemCount(a1 - 72, a2);
  v33 = ItemCount;
  if ( !ItemCount )
  {
    Item = -2147023728;
    goto LABEL_3;
  }
  hdsa = 0LL;
  if ( !CDSA_Base<unsigned long>::Create(&hdsa, ItemCount) )
  {
    Item = -2147024882;
LABEL_3:
    if ( Item >= 0 )
    {
      v39 = 0LL;
      Item = CEnumerableObjectCollection::CreateInstance(v12, v11, &v39);
      if ( Item >= 0 )
      {
        if ( v8 )
          v6 = *(_DWORD *)v8;
        v29 = 0;
        do
        {
          if ( v29 >= v6 )
            break;
          v30 = v39;
          Ptr = g_pfn_DPA_GetPtr(v8, v29++);
          Item = (*(__int64 (__fastcall **)(void *, PVOID))(*(_QWORD *)v30 + 40LL))(v30, Ptr);
        }
        while ( Item >= 0 );
        if ( Item >= 0 )
          Item = (**(__int64 (__fastcall ***)(void *, __int64, _QWORD *))v39)(v39, v37, v36);
      }
      ATL::CComPtr<IShellItem>::~CComPtr<IShellItem>((__int64 *)&v39);
    }
    goto LABEL_4;
  }
  Item = 0;
  v15 = 2;
  if ( (_DWORD)v7 != 1 )
    v15 = 0;
  v39 = (void *)-1LL;
  if ( a3 == 1 )
    (*(void (__fastcall **)(_QWORD, void *, __int64, void **))(**(_QWORD **)(v5 + 872) + 328LL))(
      *(_QWORD *)(v5 + 872),
      v39,
      1LL,
      &v39);
  pitem = -1LL;
  v16 = 0;
  v17 = v15 | 0x1000;
  v18 = (*(__int64 (__fastcall **)(_QWORD, __int64, _QWORD, __int64 *))(**(_QWORD **)(v5 + 872) + 328LL))(
          *(_QWORD *)(v5 + 872),
          -1LL,
          v17,
          &pitem);
  v19 = v7;
  v20 = hdsa;
  do
  {
    if ( v18 < 0 )
      break;
    if ( v19 != 2 || (unsigned int)IListView_IsItemChecked(*(_QWORD *)(v5 + 872), (unsigned int)pitem) )
    {
      if ( (_DWORD)pitem == (_DWORD)v39 )
        v16 = 0;
      Item = -2147024882;
      if ( DSA_InsertItem(v20, v16, &pitem) != -1 )
        Item = 0;
      ++v16;
    }
    if ( (unsigned int)CDSA_Base<int>::GetItemCount(&hdsa) == v33 )
      break;
    v18 = (*(__int64 (__fastcall **)(_QWORD, __int64, _QWORD, __int64 *))(**(_QWORD **)(v5 + 872) + 328LL))(
            *(_QWORD *)(v5 + 872),
            pitem,
            v17,
            &pitem);
  }
  while ( Item >= 0 );
  v8 = v32;
  v21 = 0;
  v22 = v35;
  if ( Item >= 0 )
  {
    if ( (*(_BYTE *)(v5 + 848) & 1) != 0 )
    {
      if ( v20 )
        g_pfn_DSA_Sort(v20, CListViewHost::_CmpLeftToRightTopToBottom, v5);
      if ( v41 == 1 )
      {
        v23 = -1;
        v24 = 0;
        do
        {
          if ( v24 >= (int)CDSA_Base<int>::GetItemCount(&hdsa) )
            break;
          ItemPtr = g_pfn_DSA_GetItemPtr(v20, v24);
          if ( (_DWORD)v39 == *ItemPtr )
            v23 = v24;
          ++v24;
        }
        while ( v23 == -1 );
        if ( v23 != -1 )
        {
          do
          {
            if ( !v23 )
              break;
            Item = DSA_GetItem(v20, 0, &v41) && g_pfn_DSA_DeleteItem(v20, 0)
                 ? CDSA_Base<GROUP_ITEM_ENTRY>::AppendItem(&hdsa, &v41)
                 : -2147467259;
            --v23;
          }
          while ( Item >= 0 );
        }
        v21 = 0;
      }
    }
    if ( Item >= 0 )
    {
      if ( (*(_DWORD *)(v5 + 848) & 0x800) != 0
        && *(_QWORD *)(v5 + 1080)
        && (!v20 ? (v26 = 0) : (v26 = *(_DWORD *)v20), v26 != v33) )
      {
        Item = -2147023728;
      }
      else
      {
        v22 = v20;
        hdsa = 0LL;
        v34 = v20;
      }
    }
  }
  CDSA_Base<_tagpropertykey>::Destroy(&hdsa);
  if ( Item >= 0 )
  {
    if ( v22 )
      v21 = *(_DWORD *)v22;
    v8 = g_pfn_DPA_Create(v21);
    v32 = v8;
    Item = v8 == 0LL ? 0x8007000E : 0;
    if ( v8 )
    {
      v27 = 0;
      do
      {
        if ( v27 >= v21 )
          break;
        hdsa = 0LL;
        v28 = (unsigned int *)g_pfn_DSA_GetItemPtr(v22, v27);
        Item = CListViewHost::_GetItem((CListViewHost *)v5, *v28, &hdsa);
        if ( Item >= 0 )
        {
          if ( DPA_InsertPtr(v8, 0x7FFFFFFF, hdsa) == -1 )
          {
            Item = -2147024882;
          }
          else
          {
            Item = 0;
            hdsa = 0LL;
          }
        }
        ATL::CComPtr<IShellItem>::~CComPtr<IShellItem>((__int64 *)&hdsa);
        ++v27;
      }
      while ( Item >= 0 );
      v6 = 0;
      if ( Item < 0 || (Item = CListViewHost::_EnsureRealizedBatch(v5, &v32), Item < 0) )
        CDPA_Base<IChildId,CTContainer_PolicyRelease<IChildId>>::Destroy(&v32);
      v8 = v32;
    }
    else
    {
      v6 = 0;
    }
    CDSA_Base<_tagpropertykey>::Destroy(&v34);
    goto LABEL_3;
  }
LABEL_4:
  if ( v8 )
    CDPA_Base<IChildId,CTContainer_PolicyRelease<IChildId>>::Destroy(&v32);
  return (unsigned int)Item;
}
