/*
 * XREFs of CreateSearchOnAnyFolder @ 0x18047C264
 * Callers:
 *     ?_CreateSearchOnAnyFolder@CDefView@@AEAAJPEAUIShellItem@@U_GUID@@AEBU_tagpropertykey@@W4SCOPE_ITEM_DEPTH@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1801CD800 (-_CreateSearchOnAnyFolder@CDefView@@AEAAJPEAUIShellItem@@U_GUID@@AEBU_tagpropertykey@@W4SCOPE_IT.c)
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x1800249FC (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     ??$SafeRelease@UIShellFolder3@@@@YAXPEAPEAUIShellFolder3@@@Z @ 0x1800250B8 (--$SafeRelease@UIShellFolder3@@@@YAXPEAPEAUIShellFolder3@@@Z.c)
 *     SHCreateItemFromIDList @ 0x180033F60 (SHCreateItemFromIDList.c)
 *     ??8@YAHAEBU_tagpropertykey@@0@Z @ 0x18007FAA0 (--8@YAHAEBU_tagpropertykey@@0@Z.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     memset_0 @ 0x1801044B8 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 *     ?GetNonFilteredRoot@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@HPEAPEAU1@@Z @ 0x1801C2100 (-GetNonFilteredRoot@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@HPEAPEAU1@@Z.c)
 *     ?GetSearchFolderName@@YAJPEAUHINSTANCE__@@IPEAUIScope@@PEAUIShellItemArray@@PEAPEAG@Z @ 0x1801C2640 (-GetSearchFolderName@@YAJPEAUHINSTANCE__@@IPEAUIScope@@PEAUIShellItemArray@@PEAPEAG@Z.c)
 *     ?GetSearchOptionValue@@YAHK@Z @ 0x1801C2750 (-GetSearchOptionValue@@YAHK@Z.c)
 *     ?SHCreateSingleKindList@@YAJPEBGAEBU_GUID@@PEAPEAX@Z @ 0x1801DABAC (-SHCreateSingleKindList@@YAJPEBGAEBU_GUID@@PEAPEAX@Z.c)
 *     ?CloneChildFilters@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@0PEAPEAU1@@Z @ 0x1801E1E48 (-CloneChildFilters@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@0PEAPEAU1@@Z.c)
 *     ?AdjustFolderType@@YAXAEBU_GUID@@PEBGHPEAU1@@Z @ 0x18020DB14 (-AdjustFolderType@@YAXAEBU_GUID@@PEBGHPEAU1@@Z.c)
 *     ?GetScopeForSearch@@YAJPEAUIShellItem@@W4SCOPE_ITEM_DEPTH@@W4SCOPE_ITEM_FLAGS@@PEAPEAUIScope@@@Z @ 0x1802328C0 (-GetScopeForSearch@@YAJPEAUIShellItem@@W4SCOPE_ITEM_DEPTH@@W4SCOPE_ITEM_FLAGS@@PEAPEAUIScope@@@Z.c)
 *     AppendFolderFiltersToIDList @ 0x18047C1A4 (AppendFolderFiltersToIDList.c)
 *     FolderMustForceFullText @ 0x18047C558 (FolderMustForceFullText.c)
 *     IsAdvancedQuerySyntaxLocation @ 0x18047C5BC (IsAdvancedQuerySyntaxLocation.c)
 */

__int64 __fastcall CreateSearchOnAnyFolder(
        struct _ITEMIDLIST_ABSOLUTE *Src,
        struct _GUID *a2,
        __int64 a3,
        unsigned int a4,
        int a5,
        int a6,
        ITEMIDLIST **a7)
{
  HINSTANCE v8; // r12
  int NonFilteredRoot; // ebx
  int SearchOptionValue; // eax
  const unsigned __int16 *v14; // rdx
  __int64 v15; // r8
  const struct _GUID *v16; // rdx
  const unsigned __int16 *v17; // rcx
  int appended; // eax
  LPVOID pv; // [rsp+30h] [rbp-D0h] BYREF
  LPVOID v21; // [rsp+38h] [rbp-C8h] BYREF
  __int64 v22; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v23; // [rsp+48h] [rbp-B8h] BYREF
  void *ppv; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v25; // [rsp+58h] [rbp-A8h] BYREF
  LPCITEMIDLIST pidl; // [rsp+60h] [rbp-A0h] BYREF
  _BYTE v27[8]; // [rsp+70h] [rbp-90h] BYREF
  unsigned __int16 *v28; // [rsp+78h] [rbp-88h] BYREF
  struct _GUID v29; // [rsp+80h] [rbp-80h] BYREF
  int v30; // [rsp+90h] [rbp-70h]
  int v31; // [rsp+9Ch] [rbp-64h]
  int v32; // [rsp+A0h] [rbp-60h]
  int v33; // [rsp+C4h] [rbp-3Ch]
  __int64 v34; // [rsp+C8h] [rbp-38h]
  void *v35; // [rsp+E8h] [rbp-18h] BYREF
  struct IScope *v36[6]; // [rsp+F0h] [rbp-10h] BYREF

  v8 = g_hinst;
  *a7 = 0LL;
  NonFilteredRoot = GetNonFilteredRoot(Src, 1, (struct _ITEMIDLIST_ABSOLUTE **)&pidl);
  if ( NonFilteredRoot >= 0 )
  {
    NonFilteredRoot = SHCreateItemFromIDList(pidl, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &ppv);
    if ( NonFilteredRoot >= 0 )
    {
      NonFilteredRoot = (*(__int64 (__fastcall **)(void *, _QWORD, const GUID *, GUID *, __int64 *))(*(_QWORD *)ppv + 24LL))(
                          ppv,
                          0LL,
                          &BHID_SFObject,
                          &GUID_93f2f68c_1d1b_11d3_a30e_00c04f79abd1,
                          &v23);
      if ( NonFilteredRoot >= 0 )
      {
        (**(void (__fastcall ***)(__int64, GUID *, __int64 *))v23)(
          v23,
          &GUID_711b2cfd_93d1_422b_bdf4_69be923f2449,
          &v22);
        memset_0(v27, 0, 0xB0uLL);
        v30 = (unsigned int)FolderMustForceFullText(v22) != 0 ? 2 : 0;
        if ( !(unsigned int)IsAdvancedQuerySyntaxLocation(v23) )
          v30 |= 0x20u;
        v31 = -1;
        v32 = -1;
        SearchOptionValue = GetSearchOptionValue(3u);
        NonFilteredRoot = GetScopeForSearch((__int64)ppv, a4, (unsigned int)(SearchOptionValue != 0) + 32, v36);
        if ( NonFilteredRoot >= 0 )
        {
          NonFilteredRoot = GetSearchFolderName(v8, 0x8554u, v36[0], 0LL, &v28);
          if ( NonFilteredRoot >= 0 )
          {
            AdjustFolderType(a2, v14, v15, &v29);
            if ( !(unsigned int)operator==(a3, (__int64)&PKEY_Null) )
            {
              v33 = 1;
              v34 = a3;
            }
            NonFilteredRoot = SHCreateSingleKindList(v17, v16, &v35);
            if ( NonFilteredRoot >= 0 )
            {
              NonFilteredRoot = CoCreateInstance(
                                  &GUID_6e682784_1eca_4cf2_988d_96b6e89e9a4d,
                                  0LL,
                                  1u,
                                  &GUID_c0a6c367_c264_4385_a704_9088bdc3640e,
                                  &v21);
              if ( NonFilteredRoot >= 0 )
              {
                NonFilteredRoot = (*(__int64 (__fastcall **)(LPVOID, _BYTE *, GUID *, __int64 *))(*(_QWORD *)v21 + 24LL))(
                                    v21,
                                    v27,
                                    &GUID_607c87f7_0696_4558_a368_de5e59cfe456,
                                    &v25);
                if ( NonFilteredRoot >= 0 )
                {
                  NonFilteredRoot = (*(__int64 (__fastcall **)(LPVOID, __int64, _QWORD, LPVOID *))(*(_QWORD *)v21 + 40LL))(
                                      v21,
                                      v25,
                                      0LL,
                                      &pv);
                  if ( NonFilteredRoot >= 0 )
                  {
                    if ( v22 )
                      appended = CloneChildFilters(Src, (const struct _ITEMIDLIST_ABSOLUTE *)pv, a7);
                    else
                      appended = AppendFolderFiltersToIDList(
                                   (const ITEMIDLIST *)Src,
                                   (const ITEMIDLIST *)pv,
                                   (struct _ITEMIDLIST_ABSOLUTE **)a7);
                    NonFilteredRoot = appended;
                    CoTaskMemFree(pv);
                  }
                  (*(void (__fastcall **)(__int64))(*(_QWORD *)v25 + 16LL))(v25);
                }
                (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v21 + 16LL))(v21);
              }
              (*(void (__fastcall **)(void *))(*(_QWORD *)v35 + 16LL))(v35);
            }
            CoTaskMemFree(v28);
          }
          SafeRelease<IUpdatableItemSet>((__int64 *)v36);
        }
        SafeRelease<IShellFolder3>(&v22);
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v23 + 16LL))(v23);
      }
      (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
    }
    CoTaskMemFree((LPVOID)pidl);
  }
  return (unsigned int)NonFilteredRoot;
}
