/*
 * XREFs of ?ParseDisplayName@CPCSettingsFolder@@UEAAJPEAUHWND__@@PEAUIBindCtx@@PEAGPEAKPEAPEAU_ITEMIDLIST_RELATIVE@@3@Z @ 0x180020550
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x180001FD8 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Next@CPCSettingsEnum@@UEAAJKPEAPEAU_ITEMID_CHILD@@PEAK@Z @ 0x18000ACF0 (-Next@CPCSettingsEnum@@UEAAJKPEAPEAU_ITEMID_CHILD@@PEAK@Z.c)
 *     ?InternalRelease@?$ComPtr@VCPCSettingsEnum@@@WRL@Microsoft@@IEAAKXZ @ 0x18000B108 (-InternalRelease@-$ComPtr@VCPCSettingsEnum@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SHCreateLeafCondition@@YAJAEBU_tagpropertykey@@W4tagCONDITION_OPERATION@@AEBUtagPROPVARIANT@@PEBGAEBU_GUID@@PEAPEAX@Z @ 0x180010100 (-SHCreateLeafCondition@@YAJAEBU_tagpropertykey@@W4tagCONDITION_OPERATION@@AEBUtagPROPVARIANT@@PE.c)
 *     ?_RunQueryAndGetEnumIDList@CPCSettingsFolder@@AEAAJW4SCOPE_ITEM_FLAGS@@_NW4Type@PCSetting@@PEAUISearchFolderItemFactory@@PEAPEAUIEnumIDList@@@Z @ 0x18001FDD0 (-_RunQueryAndGetEnumIDList@CPCSettingsFolder@@AEAAJW4SCOPE_ITEM_FLAGS@@_NW4Type@PCSetting@@PEAUI.c)
 *     ?_CreateFactory@CPCSettingsFolder@@AEAAJPEAPEAUISearchFolderItemFactory@@@Z @ 0x18001FF80 (-_CreateFactory@CPCSettingsFolder@@AEAAJPEAPEAUISearchFolderItemFactory@@@Z.c)
 *     ?_GetCachedScopeItemFlag@CPCSettingsFolder@@AEAA?AW4SCOPE_ITEM_FLAGS@@XZ @ 0x180020148 (-_GetCachedScopeItemFlag@CPCSettingsFolder@@AEAA-AW4SCOPE_ITEM_FLAGS@@XZ.c)
 *     ?GetAttributesOf@CPCSettingsFolder@@UEAAJIPEBQEFBU_ITEMID_CHILD@@PEAK@Z @ 0x180020870 (-GetAttributesOf@CPCSettingsFolder@@UEAAJIPEBQEFBU_ITEMID_CHILD@@PEAK@Z.c)
 *     ?InternalRelease@?$ComPtr@UIVisualElementEnumerator@@@WRL@Microsoft@@IEAAKXZ @ 0x18002EDD0 (-InternalRelease@-$ComPtr@UIVisualElementEnumerator@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetString@CPropVariant@@QEAAJPEBG@Z @ 0x18007EA28 (-SetString@CPropVariant@@QEAAJPEBG@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180105354 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?InitializeFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ @ 0x18010547C (-InitializeFormat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJ.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CPCSettingsFolder::ParseDisplayName(
        CPCSettingsFolder *this,
        HWND a2,
        struct IBindCtx *a3,
        unsigned __int16 *a4,
        unsigned int *a5,
        struct _ITEMIDLIST_RELATIVE **a6,
        unsigned int *a7)
{
  CPCSettingsFolder *v9; // rcx
  int EnumIDList; // edi
  struct ISearchFolderItemFactory *v11; // rbx
  __int64 v12; // rcx
  int CachedScopeItemFlag; // eax
  __int64 (__fastcall *v14)(CPCSettingsEnum *, int, struct _ITEMID_CHILD **, unsigned int *); // rax
  int v15; // eax
  struct _ITEMID_CHILD *v16; // rax
  __int64 (__fastcall *v17)(CPCSettingsFolder *__hidden, unsigned int, const struct _ITEMID_CHILD *const *, unsigned int *); // rax
  void *v18; // rcx
  struct _ITEMID_CHILD *v20; // [rsp+30h] [rbp-51h] BYREF
  LPVOID pv; // [rsp+38h] [rbp-49h] BYREF
  CPCSettingsEnum *v22; // [rsp+40h] [rbp-41h] BYREF
  void *v23; // [rsp+48h] [rbp-39h] BYREF
  struct ISearchFolderItemFactory *v24; // [rsp+50h] [rbp-31h] BYREF
  unsigned __int16 *v25[3]; // [rsp+58h] [rbp-29h] BYREF
  PROPVARIANT pvar; // [rsp+70h] [rbp-11h] BYREF

  v24 = 0LL;
  *a6 = 0LL;
  Microsoft::WRL::ComPtr<IVisualElementEnumerator>::InternalRelease(&v24);
  EnumIDList = CPCSettingsFolder::_CreateFactory(v9, &v24);
  if ( EnumIDList >= 0 )
  {
    memset(v25, 0, sizeof(v25));
    EnumIDList = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
                   v25,
                   L"%s.settingcontent-ms",
                   a4);
    if ( EnumIDList >= 0 )
    {
      pvar.vt = 0;
      EnumIDList = CPropVariant::SetString((CPropVariant *)&pvar, v25[0]);
      if ( EnumIDList >= 0 )
      {
        v23 = 0LL;
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v23);
        EnumIDList = SHCreateLeafCondition(
                       &PKEY_FileName,
                       COP_EQUAL,
                       &pvar,
                       &pszPath,
                       &GUID_0fc988d4_c935_4b97_a973_46282ea175c8,
                       &v23);
        if ( EnumIDList >= 0 )
        {
          v11 = v24;
          EnumIDList = ((__int64 (__fastcall *)(struct ISearchFolderItemFactory *, void *))v24->lpVtbl->SetCondition)(
                         v24,
                         v23);
          if ( EnumIDList >= 0 )
          {
            v22 = 0LL;
            Microsoft::WRL::ComPtr<CPCSettingsEnum>::InternalRelease((__int64 *)&v22);
            CachedScopeItemFlag = CPCSettingsFolder::_GetCachedScopeItemFlag(v12);
            EnumIDList = CPCSettingsFolder::_RunQueryAndGetEnumIDList(
                           (__int64)this,
                           CachedScopeItemFlag,
                           1,
                           0,
                           (__int64)v11,
                           &v22);
            if ( EnumIDList >= 0 )
            {
              pv = 0LL;
              v14 = *(__int64 (__fastcall **)(CPCSettingsEnum *, int, struct _ITEMID_CHILD **, unsigned int *))(*(_QWORD *)v22 + 24LL);
              if ( v14 == CPCSettingsEnum::Next )
                v15 = CPCSettingsEnum::Next(v22, 1, (struct _ITEMID_CHILD **)&pv, 0LL);
              else
                v15 = v14(v22, 1, (struct _ITEMID_CHILD **)&pv, 0LL);
              EnumIDList = v15;
              if ( v15 == 1 )
                EnumIDList = -2147023728;
              if ( EnumIDList >= 0 )
              {
                v16 = (struct _ITEMID_CHILD *)pv;
                *a6 = (struct _ITEMIDLIST_RELATIVE *)pv;
                pv = 0LL;
                if ( a7 )
                {
                  if ( *a7 )
                  {
                    v20 = v16;
                    v17 = *(__int64 (__fastcall **)(CPCSettingsFolder *__hidden, unsigned int, const struct _ITEMID_CHILD *const *, unsigned int *))(*(_QWORD *)this + 72LL);
                    if ( v17 == CPCSettingsFolder::GetAttributesOf )
                      CPCSettingsFolder::GetAttributesOf(this, 1u, &v20, a7);
                    else
                      v17(this, 1u, &v20, a7);
                  }
                }
              }
              v18 = pv;
              pv = 0LL;
              CoTaskMemFree(v18);
            }
            Microsoft::WRL::ComPtr<CPCSettingsEnum>::InternalRelease((__int64 *)&v22);
          }
        }
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v23);
      }
      PropVariantClear(&pvar);
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(v25);
  }
  Microsoft::WRL::ComPtr<IVisualElementEnumerator>::InternalRelease(&v24);
  return (unsigned int)EnumIDList;
}
