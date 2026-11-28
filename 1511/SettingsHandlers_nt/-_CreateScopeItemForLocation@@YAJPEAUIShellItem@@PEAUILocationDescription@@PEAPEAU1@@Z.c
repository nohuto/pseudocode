/*
 * XREFs of ?_CreateScopeItemForLocation@@YAJPEAUIShellItem@@PEAUILocationDescription@@PEAPEAU1@@Z @ 0x18020780C
 * Callers:
 *     ?_AddScopeForLocation@@YAJPEAUILocationDescription2@@PEAUIScope@@PEAUIShellItem@@W4SCOPE_ITEM_DEPTH@@W4SCOPE_ITEM_FLAGS@@PEBG@Z @ 0x18020764C (-_AddScopeForLocation@@YAJPEAUILocationDescription2@@PEAUIScope@@PEAUIShellItem@@W4SCOPE_ITEM_DE.c)
 * Callees:
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000E4E0 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     CoTaskMemFree_0 @ 0x18000E8AA (CoTaskMemFree_0.c)
 *     PropVariantClear_0 @ 0x18000EDD0 (PropVariantClear_0.c)
 *     SHCreateItemFromParsingName_0 @ 0x18000F504 (SHCreateItemFromParsingName_0.c)
 *     SHGetParsingNameFromPropertyStore @ 0x18020C078 (SHGetParsingNameFromPropertyStore.c)
 */

__int64 __fastcall _CreateScopeItemForLocation(
        struct IShellItem *a1,
        struct ILocationDescription *a2,
        struct IShellItem **a3)
{
  HRESULT v5; // esi
  __int64 v6; // rcx
  PROPVARIANT pvar; // [rsp+20h] [rbp-20h] BYREF
  void *ppv; // [rsp+68h] [rbp+28h] BYREF
  PCWSTR pszPath; // [rsp+70h] [rbp+30h] BYREF

  ppv = a2;
  *a3 = 0LL;
  v5 = PSCreateMemoryPropertyStore(&GUID_71604b0f_97b0_4764_8577_2f13e98a1422, &ppv);
  if ( v5 >= 0 )
  {
    *(_OWORD *)&pvar.vt = 0x1FuLL;
    pvar.bstrblobVal.pData = 0LL;
    v5 = ((__int64 (__fastcall *)(struct IShellItem *, __int64, ULONG *))a1->lpVtbl->GetDisplayName)(
           a1,
           2147844096LL,
           &pvar.decVal.Lo32);
    if ( v5 >= 0 )
    {
      v5 = (*(__int64 (__fastcall **)(void *, const wchar_t *, PROPVARIANT *))(*(_QWORD *)ppv + 32LL))(
             ppv,
             L"LibraryDescriptionParsingPath",
             &pvar);
      PropVariantClear_0(&pvar);
      if ( v5 >= 0 )
      {
        v5 = SHGetParsingNameFromPropertyStore(v6, ppv, &pszPath);
        if ( v5 >= 0 )
        {
          v5 = SHCreateItemFromParsingName_0(pszPath, 0LL, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, (void **)a3);
          CoTaskMemFree_0((LPVOID)pszPath);
        }
      }
    }
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
  }
  return (unsigned int)v5;
}
