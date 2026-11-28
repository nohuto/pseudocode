/*
 * XREFs of ?_MakeScopeIncludeSubfolders@CSuggestFilterWorker@@AEAAJXZ @ 0x180368C68
 * Callers:
 *     ?_GetFolder@CSuggestFilterWorker@@AEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180368B00 (-_GetFolder@CSuggestFilterWorker@@AEAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     SHCreateItemFromIDList @ 0x1800FD460 (SHCreateItemFromIDList.c)
 *     SHBindToObject @ 0x180101FA0 (SHBindToObject.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ?GetScopeFromUnknown@@YAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x180280F28 (-GetScopeFromUnknown@@YAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?HasWordWheel@@YAHPEAUIShellItem@@@Z @ 0x180281CA8 (-HasWordWheel@@YAHPEAUIShellItem@@@Z.c)
 *     ?IsLibrary@@YAHPEAUIShellItem@@@Z @ 0x180290D68 (-IsLibrary@@YAHPEAUIShellItem@@@Z.c)
 *     ReplaceSearchIDListScope @ 0x1802A2A24 (ReplaceSearchIDListScope.c)
 *     ?CreateScopeFromLibraryDescription@@YAJPEAUILibraryDescription@@PEAUIShellItem@@1W4LIBRARY_SCOPE_FLAGS@@W4SCOPE_ITEM_DEPTH@@W4SCOPE_ITEM_FLAGS@@PEBGPEAPEAUIScope@@@Z @ 0x180367410 (-CreateScopeFromLibraryDescription@@YAJPEAUILibraryDescription@@PEAUIShellItem@@1W4LIBRARY_SCOPE.c)
 */

__int64 __fastcall CSuggestFilterWorker::_MakeScopeIncludeSubfolders(LPCITEMIDLIST *this)
{
  int v2; // ebx
  __int64 v3; // rdx
  __int64 v4; // r9
  int ScopeFromLibraryDescription; // eax
  void *v6; // rcx
  const struct _GUID *v7; // rdx
  int ScopeFromUnknown; // ebx
  __int64 v9; // r8
  __int64 v11; // [rsp+28h] [rbp-48h]
  struct _ITEMIDLIST_ABSOLUTE **v12; // [rsp+30h] [rbp-40h]
  void *ppv; // [rsp+40h] [rbp-30h] BYREF
  struct IUnknown *v14; // [rsp+48h] [rbp-28h] BYREF
  void *v15; // [rsp+50h] [rbp-20h] BYREF
  LPVOID pv; // [rsp+58h] [rbp-18h] BYREF
  LPVOID v17; // [rsp+60h] [rbp-10h] BYREF

  v2 = SHCreateItemFromIDList(this[13], &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &ppv);
  if ( v2 >= 0 )
  {
    if ( HasWordWheel((struct IShellItem *)ppv) )
      goto LABEL_18;
    v2 = CoCreateInstance(&CLSID_ScopeFactory, 0LL, 1u, &GUID_54410b83_6787_4418_9735_5aaaabe83a9a, &v17);
    if ( v2 < 0 )
      goto LABEL_18;
    v15 = 0LL;
    if ( (unsigned int)IsLibrary((struct IShellItem *)ppv) )
    {
      v2 = (*(__int64 (__fastcall **)(void *, _QWORD, const GUID *, GUID *))(*(_QWORD *)ppv + 24LL))(
             ppv,
             0LL,
             &BHID_SFObject,
             &GUID_86187c37_e662_4d1e_a122_7478676d7e6e);
      if ( v2 < 0 )
        goto LABEL_17;
      ScopeFromLibraryDescription = CreateScopeFromLibraryDescription(
                                      (__int64)v14,
                                      v3,
                                      (struct IShellItem *)ppv,
                                      v4,
                                      (__int64)&v14,
                                      v11,
                                      (__int64)v12,
                                      (IUnknown **)&v15);
      v6 = v14;
    }
    else
    {
      if ( SHBindToObject(0LL, this[13], 0LL, &GUID_711b2cfd_93d1_422b_bdf4_69be923f2449, (void **)&v14) >= 0 )
      {
        ScopeFromUnknown = GetScopeFromUnknown(v14, v7, &v15);
        ((void (__fastcall *)(struct IUnknown *))v14->lpVtbl->Release)(v14);
        if ( ScopeFromUnknown >= 0 )
          goto LABEL_12;
      }
      v2 = STORAGE_SHCreateShellItemArrayFromShellItem(
             (IShellItem *)ppv,
             &GUID_b63ea76d_1f85_456f_a19c_48159efa858b,
             &pv);
      if ( v2 < 0 )
      {
LABEL_17:
        (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v17 + 16LL))(v17);
LABEL_18:
        (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
        return (unsigned int)v2;
      }
      ScopeFromLibraryDescription = (*(__int64 (__fastcall **)(LPVOID, LPVOID, GUID *, void **))(*(_QWORD *)v17 + 32LL))(
                                      v17,
                                      pv,
                                      &GUID_655d1685_2bfd_4f7f_ad22_5ab61c8d8798,
                                      &v15);
      v6 = pv;
    }
    v2 = ScopeFromLibraryDescription;
    (*(void (__fastcall **)(void *))(*(_QWORD *)v6 + 16LL))(v6);
    if ( v2 >= 0 )
    {
LABEL_12:
      v2 = (*(__int64 (__fastcall **)(void *, _QWORD, LPVOID *))(*(_QWORD *)ppv + 40LL))(ppv, 0LL, &pv);
      if ( v2 >= 0 )
      {
        v2 = ReplaceSearchIDListScope(
               (struct _ITEMIDLIST_ABSOLUTE *)this[13],
               8,
               v9,
               (const WCHAR *)pv,
               v15,
               0LL,
               (ITEMIDLIST **)&v14);
        if ( v2 >= 0 )
        {
          CoTaskMemFree((LPVOID)this[13]);
          this[13] = (LPCITEMIDLIST)v14;
        }
        CoTaskMemFree(pv);
      }
      (*(void (__fastcall **)(void *))(*(_QWORD *)v15 + 16LL))(v15);
      goto LABEL_17;
    }
    goto LABEL_17;
  }
  return (unsigned int)v2;
}
