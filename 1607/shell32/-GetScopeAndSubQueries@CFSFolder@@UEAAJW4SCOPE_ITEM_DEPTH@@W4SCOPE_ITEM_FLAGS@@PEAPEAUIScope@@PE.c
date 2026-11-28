/*
 * XREFs of ?GetScopeAndSubQueries@CFSFolder@@UEAAJW4SCOPE_ITEM_DEPTH@@W4SCOPE_ITEM_FLAGS@@PEAPEAUIScope@@PEAPEAUIShellItemArray@@@Z @ 0x18043BE90
 * Callers:
 *     <none>
 * Callees:
 *     SHCreateItemFromIDList @ 0x1800FD460 (SHCreateItemFromIDList.c)
 *     ?_GetTargetIDList@CFSFolder@@IEAAJPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x18017389C (-_GetTargetIDList@CFSFolder@@IEAAJPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ?GetDefaultItemScopes@@YAJPEAUIScopeFactory@@W4SCOPE_ITEM_DEPTH@@W4SCOPE_ITEM_FLAGS@@PEAUIShellItem@@PEAUIScope@@PEAH@Z @ 0x18036CB34 (-GetDefaultItemScopes@@YAJPEAUIScopeFactory@@W4SCOPE_ITEM_DEPTH@@W4SCOPE_ITEM_FLAGS@@PEAUIShellI.c)
 */

__int64 __fastcall CFSFolder::GetScopeAndSubQueries(
        __int64 a1,
        unsigned int a2,
        unsigned int a3,
        _QWORD *a4,
        _QWORD *a5)
{
  HRESULT v9; // ebx
  int v11; // [rsp+30h] [rbp-31h] BYREF
  void *v12; // [rsp+38h] [rbp-29h] BYREF
  __int64 v13; // [rsp+40h] [rbp-21h] BYREF
  LPVOID ppv; // [rsp+48h] [rbp-19h] BYREF
  LPCITEMIDLIST pidl; // [rsp+50h] [rbp-11h] BYREF
  __int64 v16; // [rsp+58h] [rbp-9h] BYREF
  LPVOID pv; // [rsp+60h] [rbp-1h] BYREF
  __int64 v18; // [rsp+68h] [rbp+7h] BYREF

  *a5 = 0LL;
  *a4 = 0LL;
  v9 = CoCreateInstance(&CLSID_ScopeFactory, 0LL, 1u, &GUID_54410b83_6787_4418_9735_5aaaabe83a9a, &ppv);
  if ( v9 >= 0 )
  {
    v9 = (*(__int64 (__fastcall **)(LPVOID, GUID *, __int64 *))(*(_QWORD *)ppv + 24LL))(
           ppv,
           &GUID_655d1685_2bfd_4f7f_ad22_5ab61c8d8798,
           &v13);
    if ( v9 >= 0 )
    {
      v11 = 0;
      if ( CFSFolder::_GetTargetIDList((CFSFolder *)(a1 - 264), (LPITEMIDLIST *)&pidl) >= 0 )
      {
        if ( SHCreateItemFromIDList(pidl, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &v12) >= 0 )
        {
          GetDefaultItemScopes((__int64)ppv, a2, a3, (__int64)v12, v13, &v11);
          (*(void (__fastcall **)(void *))(*(_QWORD *)v12 + 16LL))(v12);
        }
        CoTaskMemFree((LPVOID)pidl);
      }
      if ( !(*(unsigned int (__fastcall **)(__int64, _QWORD, __int64, __int64 *))(*(_QWORD *)(a1 - 216) + 32LL))(
              a1 - 216,
              0LL,
              32LL,
              &v18) )
      {
        while ( !(*(unsigned int (__fastcall **)(__int64, __int64, LPVOID *))(*(_QWORD *)v18 + 24LL))(v18, 1LL, &pv) )
        {
          if ( (*(int (__fastcall **)(__int64, LPVOID, GUID *, void **))(*(_QWORD *)(a1 - 16) + 24LL))(
                 a1 - 16,
                 pv,
                 &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                 &v12) >= 0 )
          {
            if ( (*(int (__fastcall **)(void *, _QWORD, const GUID *, GUID *, __int64 *))(*(_QWORD *)v12 + 24LL))(
                   v12,
                   0LL,
                   &BHID_AssociationArray,
                   &GUID_c35f777c_5fa8_4293_bd69_4636ff366f22,
                   &v16) >= 0 )
            {
              if ( (*(int (__fastcall **)(__int64, __int64, const wchar_t *))(*(_QWORD *)v16 + 48LL))(
                     v16,
                     17760256LL,
                     L"CanRecursivelySearch") >= 0 )
                GetDefaultItemScopes((__int64)ppv, a2, a3, (__int64)v12, v13, &v11);
              (*(void (__fastcall **)(__int64))(*(_QWORD *)v16 + 16LL))(v16);
            }
            (*(void (__fastcall **)(void *))(*(_QWORD *)v12 + 16LL))(v12);
          }
          CoTaskMemFree(pv);
        }
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v18 + 16LL))(v18);
      }
      if ( v11 <= 0 )
        v9 = -2147467259;
      else
        v9 = (**(__int64 (__fastcall ***)(__int64, GUID *, _QWORD *))v13)(
               v13,
               &GUID_655d1685_2bfd_4f7f_ad22_5ab61c8d8798,
               a4);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 16LL))(v13);
    }
    (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 16LL))(ppv);
  }
  return (unsigned int)v9;
}
