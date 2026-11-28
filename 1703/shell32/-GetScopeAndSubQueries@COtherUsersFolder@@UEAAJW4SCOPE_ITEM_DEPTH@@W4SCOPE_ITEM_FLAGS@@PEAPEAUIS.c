/*
 * XREFs of ?GetScopeAndSubQueries@COtherUsersFolder@@UEAAJW4SCOPE_ITEM_DEPTH@@W4SCOPE_ITEM_FLAGS@@PEAPEAUIScope@@PEAPEAUIShellItemArray@@@Z @ 0x1802F7BD0
 * Callers:
 *     <none>
 * Callees:
 *     SHCreateItemFromIDList @ 0x180045840 (SHCreateItemFromIDList.c)
 *     SHCreateItemWithParent @ 0x18008F270 (SHCreateItemWithParent.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 *     ?BindToObject@COtherUsersFolder@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z @ 0x18018F0A0 (-BindToObject@COtherUsersFolder@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@AEBU_GUID@@PEAPEA.c)
 *     ?GetFolderWithSearchRootScopes@@YAJW4SCOPE_ITEM_DEPTH@@W4SCOPE_ITEM_FLAGS@@PEAUIFolderWithSearchRoot@@PEAUIScope@@PEAH@Z @ 0x1802D7DF0 (-GetFolderWithSearchRootScopes@@YAJW4SCOPE_ITEM_DEPTH@@W4SCOPE_ITEM_FLAGS@@PEAUIFolderWithSearch.c)
 *     ?EnumObjects@COtherUsersFolder@@UEAAJPEAUHWND__@@KPEAPEAUIEnumIDList@@@Z @ 0x1802F72D0 (-EnumObjects@COtherUsersFolder@@UEAAJPEAUHWND__@@KPEAPEAUIEnumIDList@@@Z.c)
 */

__int64 __fastcall COtherUsersFolder::GetScopeAndSubQueries(
        __int64 a1,
        unsigned int a2,
        unsigned int a3,
        _QWORD *a4,
        _QWORD *a5)
{
  _QWORD *v5; // r14
  int v9; // ebx
  int v10; // edi
  void *v11; // rcx
  void *v14; // [rsp+48h] [rbp-49h] BYREF
  LPCITEMIDLIST pidl; // [rsp+50h] [rbp-41h] BYREF
  __int64 v16; // [rsp+58h] [rbp-39h] BYREF
  LPVOID ppv; // [rsp+60h] [rbp-31h] BYREF
  __int64 v18; // [rsp+68h] [rbp-29h] BYREF
  __int64 v19; // [rsp+70h] [rbp-21h] BYREF
  void *ppvItem; // [rsp+78h] [rbp-19h] BYREF
  void *v21; // [rsp+80h] [rbp-11h] BYREF
  struct IEnumIDList *v22; // [rsp+88h] [rbp-9h] BYREF

  v5 = a4;
  *a5 = 0LL;
  *a4 = 0LL;
  v9 = CoCreateInstance(&CLSID_ScopeFactory, 0LL, 1u, &GUID_54410b83_6787_4418_9735_5aaaabe83a9a, &ppv);
  if ( v9 >= 0 )
  {
    v9 = (*(__int64 (__fastcall **)(LPVOID, GUID *, __int64 *))(*(_QWORD *)ppv + 24LL))(
           ppv,
           &GUID_655d1685_2bfd_4f7f_ad22_5ab61c8d8798,
           &v16);
    if ( v9 < 0 )
    {
LABEL_28:
      (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 16LL))(ppv);
      return (unsigned int)v9;
    }
    v10 = 0;
    LODWORD(v14) = 0;
    if ( a2 == 1 )
    {
      v9 = SHCreateItemFromIDList(*(LPCITEMIDLIST *)(a1 + 80), &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &v14);
      if ( v9 < 0 )
      {
LABEL_27:
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v16 + 16LL))(v16);
        goto LABEL_28;
      }
      v9 = (*(__int64 (__fastcall **)(LPVOID, void *, __int64, __int64, unsigned int, GUID *, LPCITEMIDLIST *))(*(_QWORD *)ppv + 64LL))(
             ppv,
             v14,
             1LL,
             1LL,
             a3,
             &GUID_dd400ff4_a119_405f_970e_a9a5e7e828c0,
             &pidl);
      if ( v9 >= 0 )
      {
        v9 = (*(__int64 (__fastcall **)(__int64, LPCITEMIDLIST))(*(_QWORD *)v16 + 24LL))(v16, pidl);
        v10 = v9 >= 0;
        (*(void (__fastcall **)(LPCITEMIDLIST))(*(_QWORD *)&pidl->mkid.cb + 16LL))(pidl);
      }
      v11 = v14;
    }
    else
    {
      v9 = COtherUsersFolder::EnumObjects((COtherUsersFolder *)(a1 - 32), 0LL, 4128, &v22);
      if ( v9 )
        goto LABEL_23;
      while ( !((unsigned int (__fastcall *)(struct IEnumIDList *, __int64, LPCITEMIDLIST *, _QWORD))v22->lpVtbl->Next)(
                 v22,
                 1LL,
                 &pidl,
                 0LL) )
      {
        if ( (int)COtherUsersFolder::BindToObject(
                    (COtherUsersFolder *)(a1 - 32),
                    (const struct _ITEMIDLIST_RELATIVE *)pidl,
                    0LL,
                    &GUID_000214e6_0000_0000_c000_000000000046,
                    &v21) >= 0 )
        {
          if ( (*(int (__fastcall **)(void *, _QWORD, GUID *, __int64 *))(*(_QWORD *)v21 + 64LL))(
                 v21,
                 0LL,
                 &GUID_dc0ac42a_141e_4876_9c43_824829440de0,
                 &v18) < 0 )
          {
            if ( SHCreateItemWithParent(
                   0LL,
                   (IShellFolder *)((a1 - 32) & -(__int64)(a1 != 56)),
                   pidl,
                   &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                   &ppvItem) >= 0 )
            {
              if ( (*(int (__fastcall **)(LPVOID, void *, __int64, _QWORD, unsigned int, GUID *, __int64 *))(*(_QWORD *)ppv + 64LL))(
                     ppv,
                     ppvItem,
                     1LL,
                     a2,
                     a3,
                     &GUID_dd400ff4_a119_405f_970e_a9a5e7e828c0,
                     &v19) >= 0 )
              {
                if ( (*(int (__fastcall **)(__int64, __int64))(*(_QWORD *)v16 + 24LL))(v16, v19) >= 0 )
                  LODWORD(v14) = ++v10;
                (*(void (__fastcall **)(__int64))(*(_QWORD *)v19 + 16LL))(v19);
              }
              (*(void (__fastcall **)(void *))(*(_QWORD *)ppvItem + 16LL))(ppvItem);
            }
          }
          else
          {
            GetFolderWithSearchRootScopes(a2, a3, v18, v16, &v14);
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v18 + 16LL))(v18);
            v10 = (int)v14;
          }
          (*(void (__fastcall **)(void *))(*(_QWORD *)v21 + 16LL))(v21);
        }
        CoTaskMemFree((LPVOID)pidl);
      }
      v11 = v22;
    }
    (*(void (__fastcall **)(void *))(*(_QWORD *)v11 + 16LL))(v11);
    v5 = a4;
LABEL_23:
    if ( v9 >= 0 )
    {
      if ( v10 <= 0 )
        v9 = -2147467259;
      else
        v9 = (**(__int64 (__fastcall ***)(__int64, GUID *, _QWORD *))v16)(
               v16,
               &GUID_655d1685_2bfd_4f7f_ad22_5ab61c8d8798,
               v5);
    }
    goto LABEL_27;
  }
  return (unsigned int)v9;
}
