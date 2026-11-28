/*
 * XREFs of ?GetScopeAndSubQueries@CHomeGroupUserFolder@@UEAAJW4SCOPE_ITEM_DEPTH@@W4SCOPE_ITEM_FLAGS@@PEAPEAUIScope@@PEAPEAUIShellItemArray@@@Z @ 0x18041A770
 * Callers:
 *     <none>
 * Callees:
 *     SHCreateItemFromIDList @ 0x180045840 (SHCreateItemFromIDList.c)
 *     SHCreateItemWithParent @ 0x18008F270 (SHCreateItemWithParent.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 *     ?BindToObject@CHomeGroupUserFolder@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z @ 0x18018F690 (-BindToObject@CHomeGroupUserFolder@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@AEBU_GUID@@PEA.c)
 *     ?GetFolderWithSearchRootScopes@@YAJW4SCOPE_ITEM_DEPTH@@W4SCOPE_ITEM_FLAGS@@PEAUIFolderWithSearchRoot@@PEAUIScope@@PEAH@Z @ 0x1802D7DF0 (-GetFolderWithSearchRootScopes@@YAJW4SCOPE_ITEM_DEPTH@@W4SCOPE_ITEM_FLAGS@@PEAUIFolderWithSearch.c)
 *     ?EnumObjects@CHomeGroupUserFolder@@UEAAJPEAUHWND__@@KPEAPEAUIEnumIDList@@@Z @ 0x18041A0E0 (-EnumObjects@CHomeGroupUserFolder@@UEAAJPEAUHWND__@@KPEAPEAUIEnumIDList@@@Z.c)
 *     ?_GetPropertyForItem@CHomeGroupUserFolder@@AEAAJPEFBU_ITEMIDLIST_RELATIVE@@AEBU_tagpropertykey@@PEAUtagPROPVARIANT@@@Z @ 0x18041B978 (-_GetPropertyForItem@CHomeGroupUserFolder@@AEAAJPEFBU_ITEMIDLIST_RELATIVE@@AEBU_tagpropertykey@@.c)
 */

__int64 __fastcall CHomeGroupUserFolder::GetScopeAndSubQueries(
        __int64 a1,
        unsigned int a2,
        int a3,
        _QWORD *a4,
        _QWORD *a5)
{
  _QWORD *v5; // r15
  HRESULT v9; // ebx
  int v10; // edi
  unsigned int v11; // ebx
  SHORT iVal; // ax
  int v14; // [rsp+40h] [rbp-71h] BYREF
  _QWORD *v15; // [rsp+48h] [rbp-69h]
  LPCITEMIDLIST pidl; // [rsp+50h] [rbp-61h] BYREF
  __int64 v17; // [rsp+58h] [rbp-59h] BYREF
  __int64 v18; // [rsp+60h] [rbp-51h] BYREF
  LPVOID ppv; // [rsp+68h] [rbp-49h] BYREF
  __int64 v20; // [rsp+70h] [rbp-41h] BYREF
  __int64 v21; // [rsp+78h] [rbp-39h] BYREF
  void *ppvItem; // [rsp+80h] [rbp-31h] BYREF
  void *v23; // [rsp+88h] [rbp-29h] BYREF
  struct IEnumIDList *v24; // [rsp+90h] [rbp-21h] BYREF
  PROPVARIANT pvar; // [rsp+98h] [rbp-19h] BYREF

  v5 = a4;
  v15 = a4;
  LODWORD(pidl) = a3;
  *a5 = 0LL;
  *a4 = 0LL;
  v9 = CoCreateInstance(&CLSID_ScopeFactory, 0LL, 1u, &GUID_54410b83_6787_4418_9735_5aaaabe83a9a, &ppv);
  if ( v9 >= 0 )
  {
    v9 = (*(__int64 (__fastcall **)(LPVOID, GUID *, __int64 *))(*(_QWORD *)ppv + 24LL))(
           ppv,
           &GUID_655d1685_2bfd_4f7f_ad22_5ab61c8d8798,
           &v17);
    if ( v9 < 0 )
    {
LABEL_33:
      (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 16LL))(ppv);
      return (unsigned int)v9;
    }
    v14 = 0;
    v10 = 0;
    if ( a2 == 1 )
    {
      v9 = SHCreateItemFromIDList(
             *(LPCITEMIDLIST *)(a1 + 64),
             &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
             (void **)&pidl);
      if ( v9 < 0 )
      {
LABEL_32:
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v17 + 16LL))(v17);
        goto LABEL_33;
      }
      v9 = (*(__int64 (__fastcall **)(LPVOID, LPCITEMIDLIST, __int64, __int64, int, GUID *, __int64 *))(*(_QWORD *)ppv + 64LL))(
             ppv,
             pidl,
             1LL,
             1LL,
             a3,
             &GUID_dd400ff4_a119_405f_970e_a9a5e7e828c0,
             &v18);
      if ( v9 >= 0 )
      {
        v9 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v17 + 24LL))(v17, v18);
        v10 = v9 >= 0;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v18 + 16LL))(v18);
      }
      (*(void (__fastcall **)(LPCITEMIDLIST))(*(_QWORD *)&pidl->mkid.cb + 16LL))(pidl);
    }
    else
    {
      LODWORD(v18) = CHomeGroupUserFolder::EnumObjects((const unsigned __int16 **)(a1 - 8), 0LL, 0x20u, &v24);
      v9 = v18;
      if ( (_DWORD)v18 )
        goto LABEL_28;
      v11 = (unsigned int)pidl;
      while ( !((unsigned int (__fastcall *)(struct IEnumIDList *, __int64, LPCITEMIDLIST *))v24->lpVtbl->Next)(
                 v24,
                 1LL,
                 &pidl) )
      {
        pvar.vt = 0;
        if ( (int)CHomeGroupUserFolder::_GetPropertyForItem(
                    (CHomeGroupUserFolder *)(a1 - 32),
                    (const struct _ITEMIDLIST_RELATIVE *)pidl,
                    &PKEY_SFGAOFlags,
                    &pvar) >= 0 )
        {
          iVal = 0;
          if ( pvar.vt == 19 )
            iVal = pvar.iVal;
          if ( (iVal & 0x8000) == 0
            && (int)CHomeGroupUserFolder::BindToObject(
                      (CHomeGroupUserFolder *)(a1 - 8),
                      (const struct _ITEMIDLIST_RELATIVE *)pidl,
                      0LL,
                      &GUID_000214e6_0000_0000_c000_000000000046,
                      &v23) >= 0 )
          {
            if ( (*(int (__fastcall **)(void *, _QWORD, GUID *, __int64 *))(*(_QWORD *)v23 + 64LL))(
                   v23,
                   0LL,
                   &GUID_dc0ac42a_141e_4876_9c43_824829440de0,
                   &v20) < 0 )
            {
              if ( SHCreateItemWithParent(
                     0LL,
                     (IShellFolder *)((a1 - 8) & -(__int64)(a1 != 32)),
                     pidl,
                     &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                     &ppvItem) >= 0 )
              {
                if ( (*(int (__fastcall **)(LPVOID, void *, __int64, _QWORD, unsigned int, GUID *, __int64 *))(*(_QWORD *)ppv + 64LL))(
                       ppv,
                       ppvItem,
                       1LL,
                       a2,
                       v11,
                       &GUID_dd400ff4_a119_405f_970e_a9a5e7e828c0,
                       &v21) >= 0 )
                {
                  if ( (*(int (__fastcall **)(__int64, __int64))(*(_QWORD *)v17 + 24LL))(v17, v21) >= 0 )
                    v14 = ++v10;
                  (*(void (__fastcall **)(__int64))(*(_QWORD *)v21 + 16LL))(v21);
                }
                (*(void (__fastcall **)(void *))(*(_QWORD *)ppvItem + 16LL))(ppvItem);
              }
            }
            else
            {
              GetFolderWithSearchRootScopes(a2, v11, v20, v17, &v14);
              (*(void (__fastcall **)(__int64))(*(_QWORD *)v20 + 16LL))(v20);
              v10 = v14;
            }
            (*(void (__fastcall **)(void *))(*(_QWORD *)v23 + 16LL))(v23);
          }
        }
        CoTaskMemFree((LPVOID)pidl);
        PropVariantClear(&pvar);
      }
      ((void (__fastcall *)(struct IEnumIDList *))v24->lpVtbl->Release)(v24);
      v9 = v18;
    }
    v5 = v15;
LABEL_28:
    if ( v9 >= 0 )
    {
      if ( v10 <= 0 )
        v9 = -2147467259;
      else
        v9 = (**(__int64 (__fastcall ***)(__int64, GUID *, _QWORD *))v17)(
               v17,
               &GUID_655d1685_2bfd_4f7f_ad22_5ab61c8d8798,
               v5);
    }
    goto LABEL_32;
  }
  return (unsigned int)v9;
}
