/*
 * XREFs of ?GetScopeAndSubQueries@COtherUsersFolder@@UEAAJW4SCOPE_ITEM_DEPTH@@W4SCOPE_ITEM_FLAGS@@PEAPEAUIScope@@PEAPEAUIShellItemArray@@@Z @ 0x1802D6630
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     SHCreateItemWithParent @ 0x1801056B0 (SHCreateItemWithParent.c)
 *     SHCreateItemFromIDList @ 0x180107020 (SHCreateItemFromIDList.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?BindToObject@COtherUsersFolder@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z @ 0x180211BB0 (-BindToObject@COtherUsersFolder@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@AEBU_GUID@@PEAPEA.c)
 *     ?EnumObjects@COtherUsersFolder@@UEAAJPEAUHWND__@@KPEAPEAUIEnumIDList@@@Z @ 0x1802D5C60 (-EnumObjects@COtherUsersFolder@@UEAAJPEAUHWND__@@KPEAPEAUIEnumIDList@@@Z.c)
 *     GetFolderWithSearchRootScopes @ 0x1805002E0 (GetFolderWithSearchRootScopes.c)
 */

__int64 __fastcall COtherUsersFolder::GetScopeAndSubQueries(__int64 a1, int a2, BOOL a3, _QWORD *a4, _QWORD *a5)
{
  _QWORD *v6; // r12
  HRESULT Instance; // esi
  int v9; // r14d
  unsigned int v10; // esi
  BOOL v12; // [rsp+40h] [rbp-51h] BYREF
  BOOL v13; // [rsp+44h] [rbp-4Dh]
  _QWORD *v14; // [rsp+48h] [rbp-49h]
  LPCITEMIDLIST pidl; // [rsp+50h] [rbp-41h] BYREF
  __int64 v16; // [rsp+58h] [rbp-39h] BYREF
  BOOL SecuritySet[2]; // [rsp+60h] [rbp-31h] BYREF
  __int64 v18; // [rsp+68h] [rbp-29h] BYREF
  void *ppvItem; // [rsp+70h] [rbp-21h] BYREF
  BOOL v20[2]; // [rsp+78h] [rbp-19h] BYREF
  struct IEnumIDList *v21; // [rsp+80h] [rbp-11h] BYREF
  __int64 v22; // [rsp+88h] [rbp-9h] BYREF
  __int64 v23; // [rsp+90h] [rbp-1h] BYREF

  LODWORD(pidl) = a2;
  v6 = a4;
  v14 = a4;
  v13 = a3;
  *a5 = 0LL;
  *a4 = 0LL;
  Instance = CoCreateInstance(
               &CLSID_ScopeFactory,
               0LL,
               1u,
               &GUID_54410b83_6787_4418_9735_5aaaabe83a9a,
               (LPVOID *)SecuritySet);
  if ( Instance >= 0 )
  {
    Instance = (*(__int64 (__fastcall **)(_QWORD, GUID *, __int64 *))(**(_QWORD **)SecuritySet + 24LL))(
                 *(_QWORD *)SecuritySet,
                 &GUID_655d1685_2bfd_4f7f_ad22_5ab61c8d8798,
                 &v16);
    if ( Instance < 0 )
    {
LABEL_29:
      (*(void (__fastcall **)(_QWORD))(**(_QWORD **)SecuritySet + 16LL))(*(_QWORD *)SecuritySet);
      return (unsigned int)Instance;
    }
    v9 = 0;
    v12 = 0;
    if ( a2 == 1 )
    {
      Instance = SHCreateItemFromIDList(
                   *(LPCITEMIDLIST *)(a1 + 80),
                   &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                   (void **)&pidl);
      if ( Instance < 0 )
      {
LABEL_28:
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v16 + 16LL))(v16);
        goto LABEL_29;
      }
      Instance = (*(__int64 (__fastcall **)(_QWORD, LPCITEMIDLIST, __int64, __int64, BOOL, GUID *, __int64 *))(**(_QWORD **)SecuritySet + 64LL))(
                   *(_QWORD *)SecuritySet,
                   pidl,
                   1LL,
                   1LL,
                   v13,
                   &GUID_dd400ff4_a119_405f_970e_a9a5e7e828c0,
                   &v18);
      if ( Instance >= 0 )
      {
        Instance = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v16 + 24LL))(v16, v18);
        v9 = Instance >= 0;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v18 + 16LL))(v18);
      }
      (*(void (__fastcall **)(LPCITEMIDLIST))(*(_QWORD *)&pidl->mkid.cb + 16LL))(pidl);
    }
    else
    {
      LODWORD(v18) = COtherUsersFolder::EnumObjects((COtherUsersFolder *)(a1 - 32), 0LL, 4128, &v21);
      Instance = v18;
      if ( (_DWORD)v18 )
        goto LABEL_24;
      v10 = (unsigned int)pidl;
      while ( !((unsigned int (__fastcall *)(struct IEnumIDList *, __int64, LPCITEMIDLIST *))v21->lpVtbl->Next)(
                 v21,
                 1LL,
                 &pidl) )
      {
        if ( (int)COtherUsersFolder::BindToObject(
                    (COtherUsersFolder *)(a1 - 32),
                    (const struct _ITEMIDLIST_RELATIVE *)pidl,
                    0LL,
                    &GUID_000214e6_0000_0000_c000_000000000046,
                    (void **)v20) >= 0 )
        {
          if ( (*(int (__fastcall **)(_QWORD, _QWORD, GUID *, __int64 *))(**(_QWORD **)v20 + 64LL))(
                 *(_QWORD *)v20,
                 0LL,
                 &GUID_dc0ac42a_141e_4876_9c43_824829440de0,
                 &v22) < 0 )
          {
            if ( SHCreateItemWithParent(
                   0LL,
                   (IShellFolder *)((a1 - 32) & -(__int64)(a1 != 56)),
                   pidl,
                   &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                   &ppvItem) >= 0 )
            {
              if ( (*(int (__fastcall **)(_QWORD, void *, __int64, _QWORD, BOOL, GUID *, __int64 *))(**(_QWORD **)SecuritySet + 64LL))(
                     *(_QWORD *)SecuritySet,
                     ppvItem,
                     1LL,
                     v10,
                     v13,
                     &GUID_dd400ff4_a119_405f_970e_a9a5e7e828c0,
                     &v23) >= 0 )
              {
                if ( (*(int (__fastcall **)(__int64, __int64))(*(_QWORD *)v16 + 24LL))(v16, v23) >= 0 )
                  v12 = ++v9;
                (*(void (__fastcall **)(__int64))(*(_QWORD *)v23 + 16LL))(v23);
              }
              (*(void (__fastcall **)(void *))(*(_QWORD *)ppvItem + 16LL))(ppvItem);
            }
          }
          else
          {
            GetFolderWithSearchRootScopes(v10, v13, v22, v16, (__int64)&v12);
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v22 + 16LL))(v22);
            v9 = v12;
          }
          (*(void (__fastcall **)(_QWORD))(**(_QWORD **)v20 + 16LL))(*(_QWORD *)v20);
        }
        CoTaskMemFree((LPVOID)pidl);
      }
      ((void (__fastcall *)(struct IEnumIDList *))v21->lpVtbl->Release)(v21);
      Instance = v18;
    }
    v6 = v14;
LABEL_24:
    if ( Instance >= 0 )
    {
      if ( v9 <= 0 )
        Instance = -2147467259;
      else
        Instance = (**(__int64 (__fastcall ***)(__int64, GUID *, _QWORD *))v16)(
                     v16,
                     &GUID_655d1685_2bfd_4f7f_ad22_5ab61c8d8798,
                     v6);
    }
    goto LABEL_28;
  }
  return (unsigned int)Instance;
}
