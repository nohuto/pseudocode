/*
 * XREFs of ?GetScopeAndSubQueries@CHomeGroupUserFolder@@UEAAJW4SCOPE_ITEM_DEPTH@@W4SCOPE_ITEM_FLAGS@@PEAPEAUIScope@@PEAPEAUIShellItemArray@@@Z @ 0x1804A4310
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     SHCreateItemWithParent @ 0x1801056B0 (SHCreateItemWithParent.c)
 *     SHCreateItemFromIDList @ 0x180107020 (SHCreateItemFromIDList.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?BindToObject@CHomeGroupUserFolder@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z @ 0x180211560 (-BindToObject@CHomeGroupUserFolder@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@AEBU_GUID@@PEA.c)
 *     ?EnumObjects@CHomeGroupUserFolder@@UEAAJPEAUHWND__@@KPEAPEAUIEnumIDList@@@Z @ 0x1804A3BD0 (-EnumObjects@CHomeGroupUserFolder@@UEAAJPEAUHWND__@@KPEAPEAUIEnumIDList@@@Z.c)
 *     ?_GetPropertyForItem@CHomeGroupUserFolder@@AEAAJPEFBU_ITEMIDLIST_RELATIVE@@AEBU_tagpropertykey@@PEAUtagPROPVARIANT@@@Z @ 0x1804A5674 (-_GetPropertyForItem@CHomeGroupUserFolder@@AEAAJPEFBU_ITEMIDLIST_RELATIVE@@AEBU_tagpropertykey@@.c)
 *     GetFolderWithSearchRootScopes @ 0x1805002E0 (GetFolderWithSearchRootScopes.c)
 */

__int64 __fastcall CHomeGroupUserFolder::GetScopeAndSubQueries(
        __int64 a1,
        unsigned int a2,
        BOOL a3,
        _QWORD *a4,
        _QWORD *a5)
{
  int v5; // r14d
  HRESULT Instance; // esi
  SHORT iVal; // ax
  BOOL v12; // [rsp+40h] [rbp-71h] BYREF
  unsigned int v13; // [rsp+44h] [rbp-6Dh]
  BOOL v14; // [rsp+48h] [rbp-69h]
  _QWORD *v15; // [rsp+50h] [rbp-61h]
  LPCITEMIDLIST pidl; // [rsp+58h] [rbp-59h] BYREF
  __int64 v17; // [rsp+60h] [rbp-51h] BYREF
  BOOL SecuritySet[2]; // [rsp+68h] [rbp-49h] BYREF
  void *v19; // [rsp+70h] [rbp-41h] BYREF
  BOOL v20[2]; // [rsp+78h] [rbp-39h] BYREF
  struct IEnumIDList *v21; // [rsp+80h] [rbp-31h] BYREF
  void *ppvItem; // [rsp+88h] [rbp-29h] BYREF
  __int64 v23; // [rsp+90h] [rbp-21h] BYREF
  __int64 v24; // [rsp+98h] [rbp-19h] BYREF
  PROPVARIANT pvar; // [rsp+A0h] [rbp-11h] BYREF

  v5 = 0;
  v15 = a4;
  v14 = a3;
  v13 = a2;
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
                 &v17);
    if ( Instance < 0 )
    {
LABEL_31:
      (*(void (__fastcall **)(_QWORD))(**(_QWORD **)SecuritySet + 16LL))(*(_QWORD *)SecuritySet);
      return (unsigned int)Instance;
    }
    v12 = 0;
    if ( a2 == 1 )
    {
      Instance = SHCreateItemFromIDList(*(LPCITEMIDLIST *)(a1 + 64), &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &v19);
      if ( Instance < 0 )
      {
LABEL_30:
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v17 + 16LL))(v17);
        goto LABEL_31;
      }
      Instance = (*(__int64 (__fastcall **)(_QWORD, void *, __int64, __int64, BOOL, GUID *, LPCITEMIDLIST *))(**(_QWORD **)SecuritySet + 64LL))(
                   *(_QWORD *)SecuritySet,
                   v19,
                   1LL,
                   1LL,
                   a3,
                   &GUID_dd400ff4_a119_405f_970e_a9a5e7e828c0,
                   &pidl);
      if ( Instance >= 0 )
      {
        Instance = (*(__int64 (__fastcall **)(__int64, LPCITEMIDLIST))(*(_QWORD *)v17 + 24LL))(v17, pidl);
        v5 = Instance >= 0;
        (*(void (__fastcall **)(LPCITEMIDLIST))(*(_QWORD *)&pidl->mkid.cb + 16LL))(pidl);
      }
      (*(void (__fastcall **)(void *))(*(_QWORD *)v19 + 16LL))(v19);
    }
    else
    {
      LODWORD(v19) = CHomeGroupUserFolder::EnumObjects((const unsigned __int16 **)(a1 - 8), 0LL, 0x20u, &v21);
      Instance = (int)v19;
      if ( !(_DWORD)v19 )
      {
        while ( !((unsigned int (__fastcall *)(struct IEnumIDList *, __int64, LPCITEMIDLIST *))v21->lpVtbl->Next)(
                   v21,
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
                        (void **)v20) >= 0 )
            {
              if ( (*(int (__fastcall **)(_QWORD, _QWORD, GUID *, __int64 *))(**(_QWORD **)v20 + 64LL))(
                     *(_QWORD *)v20,
                     0LL,
                     &GUID_dc0ac42a_141e_4876_9c43_824829440de0,
                     &v24) < 0 )
              {
                if ( SHCreateItemWithParent(
                       0LL,
                       (IShellFolder *)((a1 - 8) & -(__int64)(a1 != 32)),
                       pidl,
                       &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                       &ppvItem) >= 0 )
                {
                  if ( (*(int (__fastcall **)(_QWORD, void *, __int64, _QWORD, BOOL, GUID *, __int64 *))(**(_QWORD **)SecuritySet + 64LL))(
                         *(_QWORD *)SecuritySet,
                         ppvItem,
                         1LL,
                         v13,
                         v14,
                         &GUID_dd400ff4_a119_405f_970e_a9a5e7e828c0,
                         &v23) >= 0 )
                  {
                    if ( (*(int (__fastcall **)(__int64, __int64))(*(_QWORD *)v17 + 24LL))(v17, v23) >= 0 )
                      v12 = ++v5;
                    (*(void (__fastcall **)(__int64))(*(_QWORD *)v23 + 16LL))(v23);
                  }
                  (*(void (__fastcall **)(void *))(*(_QWORD *)ppvItem + 16LL))(ppvItem);
                }
              }
              else
              {
                GetFolderWithSearchRootScopes(v13, v14, v24, v17, (__int64)&v12);
                (*(void (__fastcall **)(__int64))(*(_QWORD *)v24 + 16LL))(v24);
                v5 = v12;
              }
              (*(void (__fastcall **)(_QWORD))(**(_QWORD **)v20 + 16LL))(*(_QWORD *)v20);
            }
          }
          CoTaskMemFree((LPVOID)pidl);
          PropVariantClear(&pvar);
        }
        ((void (__fastcall *)(struct IEnumIDList *))v21->lpVtbl->Release)(v21);
        Instance = (int)v19;
      }
    }
    if ( Instance >= 0 )
    {
      if ( v5 <= 0 )
        Instance = -2147467259;
      else
        Instance = (**(__int64 (__fastcall ***)(__int64, GUID *, _QWORD *))v17)(
                     v17,
                     &GUID_655d1685_2bfd_4f7f_ad22_5ab61c8d8798,
                     v15);
    }
    goto LABEL_30;
  }
  return (unsigned int)Instance;
}
