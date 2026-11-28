/*
 * XREFs of ?GetItems@CListViewHost@@UEAAJW4tagLC_ITEM_SET_TYPE@@W4tagLC_ITEM_SET_ORDER@@AEBU_GUID@@PEAPEAX@Z @ 0x1800E8E90
 * Callers:
 *     ?_GetItemArray@CDefView@@AEAAJIAEBU_GUID@@PEAPEAX@Z @ 0x180085188 (-_GetItemArray@CDefView@@AEAAJIAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x180019E50 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ??1?$CComPtr@UIFrameWorkItem@@@ATL@@QEAA@XZ @ 0x180025160 (--1-$CComPtr@UIFrameWorkItem@@@ATL@@QEAA@XZ.c)
 *     ?AppendItem@?$CDSA_Base@UGROUP_ITEM_ENTRY@@@@QEAAJPEBUGROUP_ITEM_ENTRY@@PEAH@Z @ 0x1800B3610 (-AppendItem@-$CDSA_Base@UGROUP_ITEM_ENTRY@@@@QEAAJPEBUGROUP_ITEM_ENTRY@@PEAH@Z.c)
 *     DSA_GetItemPtr @ 0x1800C0350 (DSA_GetItemPtr.c)
 *     DSA_InsertItem @ 0x1800C1EF0 (DSA_InsertItem.c)
 *     DPA_Create @ 0x1800C4BA0 (DPA_Create.c)
 *     DPA_GetPtr @ 0x1800C5480 (DPA_GetPtr.c)
 *     DSA_DeleteItem @ 0x1800C5C10 (DSA_DeleteItem.c)
 *     DSA_GetItem @ 0x1800C83F0 (DSA_GetItem.c)
 *     ?Create@?$CDSA_Base@K@@QEAAHH@Z @ 0x1800D463C (-Create@-$CDSA_Base@K@@QEAAHH@Z.c)
 *     ?Destroy@?$CDSA_Base@H@@QEAAHXZ @ 0x1800D466C (-Destroy@-$CDSA_Base@H@@QEAAHXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     DSA_Sort @ 0x1800E0A80 (DSA_Sort.c)
 *     ?_GetItemCount@CListViewHost@@AEAAHW4tagLC_ITEM_SET_TYPE@@@Z @ 0x1800E8D18 (-_GetItemCount@CListViewHost@@AEAAHW4tagLC_ITEM_SET_TYPE@@@Z.c)
 *     ?_GetItem@CListViewHost@@AEAAJIPEAPEAUIItem@@@Z @ 0x1800EC9D8 (-_GetItem@CListViewHost@@AEAAJIPEAPEAUIItem@@@Z.c)
 *     ?IsProcessShutdownInProgress@@YA_NXZ @ 0x1800F0C10 (-IsProcessShutdownInProgress@@YA_NXZ.c)
 *     DPA_InsertPtr @ 0x18011B790 (DPA_InsertPtr.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?_EnsureRealizedBatch@CListViewHost@@AEAAJPEAV?$CDPARelease@UIItem@@V?$CTContainer_PolicyRelease@UIItem@@@@@@@Z @ 0x180444330 (-_EnsureRealizedBatch@CListViewHost@@AEAAJPEAV-$CDPARelease@UIItem@@V-$CTContainer_PolicyRelease.c)
 *     ?CreateInstance@CEnumerableObjectCollection@@SAJHAEBU_GUID@@PEAPEAX@Z @ 0x180503840 (-CreateInstance@CEnumerableObjectCollection@@SAJHAEBU_GUID@@PEAPEAX@Z.c)
 *     IListView_IsItemChecked @ 0x180519AD4 (IListView_IsItemChecked.c)
 *     ?Destroy@?$CDPA_Base@UIChildId@@V?$CTContainer_PolicyRelease@UIChildId@@@@@@QEAAHXZ @ 0x180519D18 (-Destroy@-$CDPA_Base@UIChildId@@V-$CTContainer_PolicyRelease@UIChildId@@@@@@QEAAHXZ.c)
 */

__int64 __fastcall CListViewHost::GetItems(__int64 a1, int a2, int a3, __int64 a4, _QWORD *a5)
{
  LPARAM v5; // r13
  int v6; // r15d
  HDPA v9; // rdi
  int ItemCount; // eax
  const struct _GUID *v11; // rdx
  int Instance; // r12d
  __int64 v14; // r14
  int v15; // esi
  unsigned int v16; // r15d
  int v17; // eax
  __int64 v18; // rcx
  unsigned int v19; // edi
  struct _DSA *v20; // rbx
  int v21; // eax
  HDSA v22; // rsi
  int v23; // r14d
  int v24; // eax
  _DWORD *ItemPtr; // rax
  int v26; // eax
  int v27; // r14d
  int v28; // ebx
  unsigned int *v29; // rax
  int v30; // r13d
  HDSA v31; // r14
  PVOID Ptr; // rbx
  HDPA v33; // [rsp+20h] [rbp-60h] BYREF
  int v34; // [rsp+28h] [rbp-58h]
  int v35; // [rsp+2Ch] [rbp-54h]
  struct _DSA *v36; // [rsp+38h] [rbp-48h] BYREF
  __int64 v37; // [rsp+40h] [rbp-40h]
  _QWORD *v38; // [rsp+48h] [rbp-38h]
  HDSA v39; // [rsp+50h] [rbp-30h]
  HDSA hdsa; // [rsp+58h] [rbp-28h] BYREF
  __int64 pitem; // [rsp+60h] [rbp-20h] BYREF
  int v42; // [rsp+68h] [rbp-18h] BYREF
  __int64 v43; // [rsp+70h] [rbp-10h] BYREF

  v5 = a1 - 72;
  v6 = 0;
  v37 = a4;
  v42 = a3;
  v34 = a2;
  *a5 = 0LL;
  v38 = a5;
  v9 = 0LL;
  v33 = 0LL;
  v39 = 0LL;
  v36 = 0LL;
  ItemCount = CListViewHost::_GetItemCount(a1 - 72, a2);
  v35 = ItemCount;
  if ( !ItemCount )
  {
    Instance = -2147023728;
    goto LABEL_3;
  }
  hdsa = 0LL;
  if ( !CDSA_Base<unsigned long>::Create(&hdsa, ItemCount) )
  {
    Instance = -2147024882;
LABEL_3:
    if ( Instance >= 0 )
    {
      hdsa = 0LL;
      Instance = CEnumerableObjectCollection::CreateInstance(4, v11, (void **)&hdsa);
      if ( Instance >= 0 )
      {
        v30 = v9 ? *(_DWORD *)v9 : 0;
        do
        {
          if ( v6 >= v30 )
            break;
          v31 = hdsa;
          Ptr = g_pfn_DPA_GetPtr(v9, v6++);
          Instance = (*(__int64 (__fastcall **)(HDSA, PVOID))(*(_QWORD *)v31 + 40LL))(v31, Ptr);
        }
        while ( Instance >= 0 );
        if ( Instance >= 0 )
          Instance = (**(__int64 (__fastcall ***)(HDSA, __int64, _QWORD *))hdsa)(hdsa, v37, v38);
      }
      ATL::CComPtr<IFrameWorkItem>::~CComPtr<IFrameWorkItem>(&hdsa);
    }
    goto LABEL_4;
  }
  Instance = 0;
  if ( a2 == 1 )
    v6 = 2;
  v43 = -1LL;
  if ( a3 == 1 )
    (*(void (__fastcall **)(_QWORD, __int64, __int64, __int64 *))(**(_QWORD **)(v5 + 304) + 328LL))(
      *(_QWORD *)(v5 + 304),
      v43,
      1LL,
      &v43);
  v14 = *(_QWORD *)(v5 + 304);
  v15 = 0;
  pitem = -1LL;
  v16 = v6 | 0x1000;
  v17 = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD, __int64 *))(*(_QWORD *)v14 + 328LL))(
          v14,
          -1LL,
          v16,
          &pitem);
  v18 = v34;
  v19 = v16;
  v20 = hdsa;
  v6 = 0;
  do
  {
    if ( v17 < 0 )
      break;
    if ( v18 != 2 || (unsigned int)IListView_IsItemChecked(*(_QWORD *)(v5 + 304), (unsigned int)pitem) )
    {
      if ( (_DWORD)pitem == (_DWORD)v43 )
        v15 = 0;
      Instance = -2147024882;
      if ( DSA_InsertItem(v20, v15, &pitem) != -1 )
        Instance = 0;
      ++v15;
    }
    v21 = v20 ? *(_DWORD *)v20 : 0;
    if ( v21 == v35 )
      break;
    v17 = (*(__int64 (__fastcall **)(_QWORD, __int64, _QWORD, __int64 *))(**(_QWORD **)(v5 + 304) + 328LL))(
            *(_QWORD *)(v5 + 304),
            pitem,
            v19,
            &pitem);
    v18 = v34;
    v6 = 0;
  }
  while ( Instance >= 0 );
  v9 = v33;
  v22 = v39;
  if ( Instance >= 0 )
  {
    if ( (*(_BYTE *)(v5 + 280) & 1) != 0 )
    {
      if ( v20 )
        g_pfn_DSA_Sort(v20, CListViewHost::_CmpLeftToRightTopToBottom, v5);
      if ( v42 == 1 )
      {
        v23 = -1;
        do
        {
          if ( v20 )
            v24 = *(_DWORD *)v20;
          else
            v24 = 0;
          if ( v6 >= v24 )
            break;
          ItemPtr = g_pfn_DSA_GetItemPtr(v20, v6);
          if ( (_DWORD)v43 == *ItemPtr )
            v23 = v6;
          ++v6;
        }
        while ( v23 == -1 );
        v9 = v33;
        if ( v23 == -1 )
        {
          v6 = 0;
        }
        else
        {
          v6 = 0;
          do
          {
            if ( !v23 )
              break;
            Instance = DSA_GetItem(v20, 0, &v42) && g_pfn_DSA_DeleteItem(v20, 0)
                     ? CDSA_Base<GROUP_ITEM_ENTRY>::AppendItem(&hdsa, &v42)
                     : -2147467259;
            --v23;
          }
          while ( Instance >= 0 );
        }
      }
    }
    if ( Instance >= 0 )
    {
      if ( (*(_DWORD *)(v5 + 280) & 0x800) != 0
        && *(_QWORD *)(v5 + 440)
        && (!v20 ? (v26 = 0) : (v26 = *(_DWORD *)v20), v26 != v35) )
      {
        Instance = -2147023728;
      }
      else
      {
        v22 = v20;
        hdsa = 0LL;
        v36 = v20;
      }
    }
  }
  CDSA_Base<int>::Destroy(&hdsa);
  if ( Instance >= 0 )
  {
    if ( v22 )
      v27 = *(_DWORD *)v22;
    else
      v27 = 0;
    v33 = g_pfn_DPA_Create(v27);
    v9 = v33;
    if ( v33 )
    {
      Instance = 0;
      v28 = 0;
      do
      {
        if ( v28 >= v27 )
          break;
        hdsa = 0LL;
        v29 = (unsigned int *)g_pfn_DSA_GetItemPtr(v22, v28);
        Instance = CListViewHost::_GetItem((CListViewHost *)v5, *v29, &hdsa);
        if ( Instance >= 0 )
        {
          if ( DPA_InsertPtr(v33, 0x7FFFFFFF, hdsa) == -1 )
          {
            Instance = -2147024882;
          }
          else
          {
            Instance = 0;
            hdsa = 0LL;
          }
        }
        ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&hdsa);
        ++v28;
      }
      while ( Instance >= 0 );
      if ( Instance < 0 || (Instance = CListViewHost::_EnsureRealizedBatch(v5, &v33), Instance < 0) )
        CDPA_Base<IChildId,CTContainer_PolicyRelease<IChildId>>::Destroy(&v33);
      v9 = v33;
    }
    else
    {
      Instance = -2147024882;
    }
    CDSA_Base<int>::Destroy(&v36);
    goto LABEL_3;
  }
LABEL_4:
  if ( v9 && !IsProcessShutdownInProgress() )
    CDPA_Base<IChildId,CTContainer_PolicyRelease<IChildId>>::Destroy(&v33);
  return (unsigned int)Instance;
}
