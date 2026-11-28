/*
 * XREFs of ?GetItems@CListViewHost@@UEAAJW4tagLC_ITEM_SET_TYPE@@W4tagLC_ITEM_SET_ORDER@@AEBU_GUID@@PEAPEAX@Z @ 0x1800BAA30
 * Callers:
 *     ?_GetItemArray@CDefView@@AEAAJIAEBU_GUID@@PEAPEAX@Z @ 0x1800B4FF8 (-_GetItemArray@CDefView@@AEAAJIAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x180003100 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ??1?$CComPtr@UIObjectCollection@@@ATL@@QEAA@XZ @ 0x180041000 (--1-$CComPtr@UIObjectCollection@@@ATL@@QEAA@XZ.c)
 *     ?Destroy@?$CDSA_Base@U_tagpropertykey@@@@QEAAHXZ @ 0x1800496E0 (-Destroy@-$CDSA_Base@U_tagpropertykey@@@@QEAAHXZ.c)
 *     DSA_GetItemPtr @ 0x18005AF50 (DSA_GetItemPtr.c)
 *     DSA_InsertItem @ 0x18005BD40 (DSA_InsertItem.c)
 *     DPA_Create @ 0x180070A30 (DPA_Create.c)
 *     DSA_DeleteItem @ 0x180072D90 (DSA_DeleteItem.c)
 *     DPA_GetPtr @ 0x180073010 (DPA_GetPtr.c)
 *     DSA_GetItem @ 0x180077030 (DSA_GetItem.c)
 *     ?Create@?$CDSA_Base@K@@QEAAHH@Z @ 0x18008713C (-Create@-$CDSA_Base@K@@QEAAHH@Z.c)
 *     ?_GetItemCount@CListViewHost@@AEAAHW4tagLC_ITEM_SET_TYPE@@@Z @ 0x1800BA8CC (-_GetItemCount@CListViewHost@@AEAAHW4tagLC_ITEM_SET_TYPE@@@Z.c)
 *     ?_GetItem@CListViewHost@@AEAAJIPEAPEAUIItem@@@Z @ 0x1800BEBB4 (-_GetItem@CListViewHost@@AEAAJIPEAPEAUIItem@@@Z.c)
 *     DPA_InsertPtr @ 0x1800E0E70 (DPA_InsertPtr.c)
 *     DSA_Sort @ 0x180108E70 (DSA_Sort.c)
 *     ?AppendItem@?$CDSA_Base@UGROUP_ITEM_ENTRY@@@@QEAAJPEBUGROUP_ITEM_ENTRY@@PEAH@Z @ 0x1801268E0 (-AppendItem@-$CDSA_Base@UGROUP_ITEM_ENTRY@@@@QEAAJPEBUGROUP_ITEM_ENTRY@@PEAH@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ?CreateInstance@CEnumerableObjectCollection@@SAJHAEBU_GUID@@PEAPEAX@Z @ 0x18026575C (-CreateInstance@CEnumerableObjectCollection@@SAJHAEBU_GUID@@PEAPEAX@Z.c)
 *     ?Destroy@?$CDPA_Base@UIItem@@V?$CTContainer_PolicyRelease@UIItem@@@@@@QEAAHXZ @ 0x1804440A4 (-Destroy@-$CDPA_Base@UIItem@@V-$CTContainer_PolicyRelease@UIItem@@@@@@QEAAHXZ.c)
 *     ?_EnsureRealizedBatch@CListViewHost@@AEAAJPEAV?$CDPARelease@UIItem@@V?$CTContainer_PolicyRelease@UIItem@@@@@@@Z @ 0x18044713C (-_EnsureRealizedBatch@CListViewHost@@AEAAJPEAV-$CDPARelease@UIItem@@V-$CTContainer_PolicyRelease.c)
 *     IListView_IsItemChecked @ 0x1804FEBE8 (IListView_IsItemChecked.c)
 */

__int64 __fastcall CListViewHost::GetItems(__int64 a1, int a2, int a3, __int64 a4, _QWORD *a5)
{
  LPARAM v5; // r13
  int v6; // r15d
  __int64 v7; // rbx
  HDPA v9; // rdi
  int ItemCount; // eax
  const struct _GUID *v11; // rdx
  int Instance; // r14d
  int v14; // r12d
  unsigned int v15; // r15d
  int v16; // eax
  __int64 v17; // rsi
  struct _DSA *v18; // rbx
  int v19; // eax
  bool v20; // zf
  int v21; // r12d
  HDSA v22; // rsi
  int v23; // r15d
  int v24; // eax
  _DWORD *ItemPtr; // rax
  int v26; // eax
  int v27; // r15d
  int v28; // ebx
  unsigned int *v29; // rax
  int v30; // r15d
  int v31; // esi
  HDSA v32; // rbx
  PVOID Ptr; // rax
  HDPA v34; // [rsp+30h] [rbp-41h] BYREF
  int v35; // [rsp+38h] [rbp-39h]
  struct _DSA *v36; // [rsp+40h] [rbp-31h] BYREF
  HDSA v37; // [rsp+48h] [rbp-29h]
  _QWORD *v38; // [rsp+50h] [rbp-21h]
  __int64 v39; // [rsp+58h] [rbp-19h]
  HDSA hdsa; // [rsp+60h] [rbp-11h] BYREF
  __int64 pitem; // [rsp+68h] [rbp-9h] BYREF
  int v42; // [rsp+70h] [rbp-1h] BYREF
  __int64 v43; // [rsp+78h] [rbp+7h] BYREF

  v5 = a1 - 72;
  v6 = 0;
  v7 = a2;
  v39 = a4;
  v42 = a3;
  *a5 = 0LL;
  v38 = a5;
  v9 = 0LL;
  v34 = 0LL;
  v37 = 0LL;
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
        v31 = 0;
        do
        {
          if ( v31 >= v30 )
            break;
          v32 = hdsa;
          Ptr = g_pfn_DPA_GetPtr(v9, v31++);
          Instance = (*(__int64 (__fastcall **)(HDSA, PVOID))(*(_QWORD *)v32 + 40LL))(v32, Ptr);
        }
        while ( Instance >= 0 );
        if ( Instance >= 0 )
          Instance = (**(__int64 (__fastcall ***)(HDSA, __int64, _QWORD *))hdsa)(hdsa, v39, v38);
      }
      ATL::CComPtr<IObjectCollection>::~CComPtr<IObjectCollection>((__int64 *)&hdsa);
    }
    goto LABEL_4;
  }
  Instance = 0;
  if ( (_DWORD)v7 == 1 )
    v6 = 2;
  v43 = -1LL;
  if ( a3 == 1 )
    (*(void (__fastcall **)(_QWORD, __int64, __int64, __int64 *))(**(_QWORD **)(v5 + 304) + 328LL))(
      *(_QWORD *)(v5 + 304),
      v43,
      1LL,
      &v43);
  pitem = -1LL;
  v14 = 0;
  v15 = v6 | 0x1000;
  v16 = (*(__int64 (__fastcall **)(_QWORD, __int64, _QWORD, __int64 *))(**(_QWORD **)(v5 + 304) + 328LL))(
          *(_QWORD *)(v5 + 304),
          -1LL,
          v15,
          &pitem);
  v17 = v7;
  v18 = hdsa;
  do
  {
    if ( v16 < 0 )
      break;
    if ( v17 != 2 || (unsigned int)IListView_IsItemChecked(*(_QWORD *)(v5 + 304), (unsigned int)pitem) )
    {
      if ( (_DWORD)pitem == (_DWORD)v43 )
        v14 = 0;
      v20 = DSA_InsertItem(v18, v14, &pitem) == -1;
      Instance = -2147024882;
      v19 = 0;
      if ( !v20 )
        Instance = 0;
      ++v14;
    }
    else
    {
      v19 = 0;
    }
    if ( v18 )
      v19 = *(_DWORD *)v18;
    if ( v19 == v35 )
      break;
    v16 = (*(__int64 (__fastcall **)(_QWORD, __int64, _QWORD, __int64 *))(**(_QWORD **)(v5 + 304) + 328LL))(
            *(_QWORD *)(v5 + 304),
            pitem,
            v15,
            &pitem);
  }
  while ( Instance >= 0 );
  v9 = v34;
  v21 = 0;
  v22 = v37;
  if ( Instance >= 0 )
  {
    if ( (*(_BYTE *)(v5 + 280) & 1) != 0 )
    {
      if ( v18 )
        g_pfn_DSA_Sort(v18, CListViewHost::_CmpLeftToRightTopToBottom, v5);
      if ( v42 == 1 )
      {
        v23 = -1;
        do
        {
          if ( v18 )
            v24 = *(_DWORD *)v18;
          else
            v24 = 0;
          if ( v21 >= v24 )
            break;
          ItemPtr = g_pfn_DSA_GetItemPtr(v18, v21);
          if ( (_DWORD)v43 == *ItemPtr )
            v23 = v21;
          ++v21;
        }
        while ( v23 == -1 );
        v9 = v34;
        if ( v23 != -1 )
        {
          do
          {
            if ( !v23 )
              break;
            Instance = DSA_GetItem(v18, 0, &v42) && g_pfn_DSA_DeleteItem(v18, 0)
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
        && (!v18 ? (v26 = 0) : (v26 = *(_DWORD *)v18), v26 != v35) )
      {
        Instance = -2147023728;
      }
      else
      {
        v22 = v18;
        hdsa = 0LL;
        v36 = v18;
      }
    }
  }
  CDSA_Base<_tagpropertykey>::Destroy(&hdsa);
  if ( Instance >= 0 )
  {
    if ( v22 )
      v27 = *(_DWORD *)v22;
    else
      v27 = 0;
    v34 = g_pfn_DPA_Create(v27);
    v9 = v34;
    if ( v34 )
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
          if ( DPA_InsertPtr(v34, 0x7FFFFFFF, hdsa) == -1 )
          {
            Instance = -2147024882;
          }
          else
          {
            Instance = 0;
            hdsa = 0LL;
          }
        }
        ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>((__int64 *)&hdsa);
        ++v28;
      }
      while ( Instance >= 0 );
      if ( Instance < 0 || (Instance = CListViewHost::_EnsureRealizedBatch(v5, &v34), Instance < 0) )
        CDPA_Base<IItem,CTContainer_PolicyRelease<IItem>>::Destroy(&v34);
      v9 = v34;
    }
    else
    {
      Instance = -2147024882;
    }
    CDSA_Base<_tagpropertykey>::Destroy(&v36);
    goto LABEL_3;
  }
LABEL_4:
  if ( v9 )
    CDPA_Base<IItem,CTContainer_PolicyRelease<IItem>>::Destroy(&v34);
  return (unsigned int)Instance;
}
