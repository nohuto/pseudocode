/*
 * XREFs of FindIDListbyFilterFlags @ 0x180046510
 * Callers:
 *     ?GetSearchText@CDefView@@UEAAJPEAGI@Z @ 0x1800B22D0 (-GetSearchText@CDefView@@UEAAJPEAGI@Z.c)
 *     ?_SetTextFilter@CDefView@@AEAAJPEBG0W4SET_TEXT_FILTER_FLAGS@@@Z @ 0x1800B424C (-_SetTextFilter@CDefView@@AEAAJPEBG0W4SET_TEXT_FILTER_FLAGS@@@Z.c)
 *     ?_AddTryHarderItemsFromView@CDefView@@AEAAJPEAUIObjectCollection@@@Z @ 0x180288BAC (-_AddTryHarderItemsFromView@CDefView@@AEAAJPEAUIObjectCollection@@@Z.c)
 *     ?_CreateGroupFolderSearchItem@CDefView@@AEAAJPEAUIItem@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180289878 (-_CreateGroupFolderSearchItem@CDefView@@AEAAJPEAUIItem@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?_CreateSearchOnAnyFolder@CDefView@@AEAAJPEAUIShellItem@@U_GUID@@AEBU_tagpropertykey@@W4SCOPE_ITEM_DEPTH@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180289CD0 (-_CreateSearchOnAnyFolder@CDefView@@AEAAJPEAUIShellItem@@U_GUID@@AEBU_tagpropertykey@@W4SCOPE_IT.c)
 *     ?_NavigateTextFilter@CDefView@@AEAAJXZ @ 0x18028C8CC (-_NavigateTextFilter@CDefView@@AEAAJXZ.c)
 *     ?GetCurrentWordWheelText@@YAJPEAUIUnknown@@PEAPEAG@Z @ 0x1802BD0B4 (-GetCurrentWordWheelText@@YAJPEAUIUnknown@@PEAPEAG@Z.c)
 * Callees:
 *     SHGetIDListFromObject @ 0x1800FD290 (SHGetIDListFromObject.c)
 *     ILRemoveLastID @ 0x180101C00 (ILRemoveLastID.c)
 *     SHBindToParent @ 0x180101DD0 (SHBindToParent.c)
 *     ILFindLastID @ 0x180101E80 (ILFindLastID.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ?GetMatchedFilterFromIDList@@YAJPEAUIShellFolder3@@PEFBU_ITEMID_CHILD@@W4FC_FLAGS@@PEAPEAUIFilterCondition@@@Z @ 0x180280C74 (-GetMatchedFilterFromIDList@@YAJPEAUIShellFolder3@@PEFBU_ITEMID_CHILD@@W4FC_FLAGS@@PEAPEAUIFilte.c)
 */

__int64 __fastcall FindIDListbyFilterFlags(IUnknown *punk, __int64 a2, _DWORD *a3, IUnknown **a4)
{
  int v4; // r15d
  HRESULT v8; // ebx
  int v9; // r12d
  int v10; // r13d
  LPITEMIDLIST v11; // rcx
  __int64 (__fastcall ***v12)(_QWORD, GUID *, void **); // rbx
  const ITEMIDLIST *ID; // rax
  __int64 (__fastcall **v14)(_QWORD, GUID *, void **); // rdx
  LPCITEMIDLIST v15; // r14
  HRESULT v16; // eax
  IUnknown *v18; // r14
  __int64 (__fastcall ***v19)(_QWORD, GUID *, void **); // [rsp+30h] [rbp-20h] BYREF
  __int64 v20; // [rsp+38h] [rbp-18h] BYREF
  IUnknown *punka; // [rsp+40h] [rbp-10h] BYREF
  void *ppv; // [rsp+90h] [rbp+40h] BYREF
  LPITEMIDLIST ppidl; // [rsp+A0h] [rbp+50h] BYREF
  LPCITEMIDLIST ppidlLast; // [rsp+A8h] [rbp+58h] BYREF

  v4 = 0;
  if ( a3 )
    *a3 = 0;
  if ( a4 )
    *a4 = 0LL;
  v8 = ((__int64 (__fastcall *)(IUnknown *, GUID *, __int64 *))punk->lpVtbl->QueryInterface)(
         punk,
         &GUID_b3a4b685_b685_4805_99d9_5dead2873236,
         &v20);
  if ( v8 >= 0 )
  {
    v9 = 0;
    v8 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64 (__fastcall ****)(_QWORD, GUID *, void **), _QWORD))(*(_QWORD *)v20 + 32LL))(
           v20,
           0LL,
           &v19,
           0LL);
    if ( v8 >= 0 )
    {
      v8 = SHGetIDListFromObject(punk, &ppidl);
      if ( v8 >= 0 )
      {
        v10 = 1;
        while ( 1 )
        {
          v11 = ppidl;
          if ( !ppidl || !ppidl->mkid.cb || v9 )
            break;
          if ( v10 && (v12 = v19) != 0LL )
          {
            ID = ILFindLastID(ppidl);
            v14 = *v12;
            v15 = ID;
            ppidlLast = ID;
            v16 = (*v14)(v12, &GUID_711b2cfd_93d1_422b_bdf4_69be923f2449, &ppv);
            v10 = 0;
          }
          else
          {
            v16 = SHBindToParent(ppidl, &GUID_711b2cfd_93d1_422b_bdf4_69be923f2449, &ppv, &ppidlLast);
            v15 = ppidlLast;
          }
          v8 = v16;
          if ( v16 >= 0 )
          {
            if ( (int)GetMatchedFilterFromIDList(ppv, v15, 1LL, &punka) >= 0 )
            {
              v9 = 1;
              if ( a3 )
                *a3 = v4;
              v18 = punka;
              if ( a4 )
                IUnknown_Set(a4, punka);
              ((void (__fastcall *)(IUnknown *))v18->lpVtbl->Release)(v18);
            }
            (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
          }
          ILRemoveLastID(ppidl);
          ++v4;
          if ( v8 < 0 )
          {
            v11 = ppidl;
            break;
          }
        }
        CoTaskMemFree(v11);
      }
      ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, GUID *, void **)))(*v19)[2])(v19);
      if ( v8 >= 0 && !v9 )
        v8 = -2147467259;
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v20 + 16LL))(v20);
  }
  return (unsigned int)v8;
}
