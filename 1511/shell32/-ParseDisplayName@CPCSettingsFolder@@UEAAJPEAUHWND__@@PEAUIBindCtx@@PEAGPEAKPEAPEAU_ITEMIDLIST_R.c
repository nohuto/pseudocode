/*
 * XREFs of ?ParseDisplayName@CPCSettingsFolder@@UEAAJPEAUHWND__@@PEAUIBindCtx@@PEAGPEAKPEAPEAU_ITEMIDLIST_RELATIVE@@3@Z @ 0x180039EF0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ @ 0x1800093C0 (-InternalRelease@-$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ @ 0x1800103E4 (-InternalRelease@-$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ.c)
 *     SHCreateLeafCondition @ 0x1800119A0 (SHCreateLeafCondition.c)
 *     ?InternalRelease@?$ComPtr@VCPCSettingsEnum@@@WRL@Microsoft@@IEAAKXZ @ 0x180020B64 (-InternalRelease@-$ComPtr@VCPCSettingsEnum@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Next@CPCSettingsEnum@@UEAAJKPEAPEAU_ITEMID_CHILD@@PEAK@Z @ 0x180021930 (-Next@CPCSettingsEnum@@UEAAJKPEAPEAU_ITEMID_CHILD@@PEAK@Z.c)
 *     ?SetString@CPropVariant@@QEAAJPEBG@Z @ 0x18002BF08 (-SetString@CPropVariant@@QEAAJPEBG@Z.c)
 *     ?InitializeFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ @ 0x18002FC80 (-InitializeFormat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJ.c)
 *     ?_CreateFactory@CPCSettingsFolder@@AEAAJPEAPEAUISearchFolderItemFactory@@@Z @ 0x18003974C (-_CreateFactory@CPCSettingsFolder@@AEAAJPEAPEAUISearchFolderItemFactory@@@Z.c)
 *     ?_RunQueryAndGetEnumIDList@CPCSettingsFolder@@AEAAJW4SCOPE_ITEM_FLAGS@@_NW4Type@PCSetting@@PEAUISearchFolderItemFactory@@PEAPEAUIEnumIDList@@@Z @ 0x180039934 (-_RunQueryAndGetEnumIDList@CPCSettingsFolder@@AEAAJW4SCOPE_ITEM_FLAGS@@_NW4Type@PCSetting@@PEAUI.c)
 *     ?_GetCachedScopeItemFlag@CPCSettingsFolder@@AEAA?AW4SCOPE_ITEM_FLAGS@@XZ @ 0x180039AC8 (-_GetCachedScopeItemFlag@CPCSettingsFolder@@AEAA-AW4SCOPE_ITEM_FLAGS@@XZ.c)
 *     ?GetAttributesOf@CPCSettingsFolder@@UEAAJIPEBQEFBU_ITEMID_CHILD@@PEAK@Z @ 0x18003A280 (-GetAttributesOf@CPCSettingsFolder@@UEAAJIPEBQEFBU_ITEMID_CHILD@@PEAK@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800E207C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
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
  int Factory; // edi
  __int64 v11; // rbx
  __int64 v12; // rdx
  __int64 v13; // rcx
  __int64 v14; // r8
  int v15; // r9d
  int CachedScopeItemFlag; // eax
  __int64 (__fastcall *v17)(CPCSettingsEnum *, int, struct _ITEMID_CHILD **, unsigned int *); // rdi
  int v18; // eax
  struct _ITEMID_CHILD *v19; // rax
  __int64 (__fastcall *v20)(CPCSettingsFolder *__hidden, unsigned int, const struct _ITEMID_CHILD *const *, unsigned int *); // rbx
  void *v21; // rcx
  struct _ITEMID_CHILD *v23; // [rsp+30h] [rbp-51h] BYREF
  LPVOID pv; // [rsp+38h] [rbp-49h] BYREF
  BOOL v25[2]; // [rsp+40h] [rbp-41h] BYREF
  __int64 v26; // [rsp+48h] [rbp-39h] BYREF
  CPCSettingsEnum *v27; // [rsp+50h] [rbp-31h] BYREF
  unsigned __int16 *v28[3]; // [rsp+58h] [rbp-29h] BYREF
  PROPVARIANT pvar; // [rsp+70h] [rbp-11h] BYREF

  *(_QWORD *)v25 = 0LL;
  *a6 = 0LL;
  Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)v25);
  Factory = CPCSettingsFolder::_CreateFactory(v9, (struct ISearchFolderItemFactory **)v25);
  if ( Factory >= 0 )
  {
    memset(v28, 0, sizeof(v28));
    Factory = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
                (__int64)v28,
                (__int64)L"%s.settingcontent-ms",
                a4);
    if ( Factory >= 0 )
    {
      pvar.vt = 0;
      Factory = CPropVariant::SetString(&pvar, v28[0]);
      if ( Factory >= 0 )
      {
        v26 = 0LL;
        Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v26);
        Factory = SHCreateLeafCondition(
                    (int)&PKEY_FileName,
                    1,
                    (int)&pvar,
                    (__int64)&pvParam,
                    (__int64)&GUID_0fc988d4_c935_4b97_a973_46282ea175c8,
                    &v26);
        if ( Factory >= 0 )
        {
          v11 = *(_QWORD *)v25;
          Factory = (*(__int64 (__fastcall **)(_QWORD, __int64))(**(_QWORD **)v25 + 96LL))(*(_QWORD *)v25, v26);
          if ( Factory >= 0 )
          {
            v27 = 0LL;
            Microsoft::WRL::ComPtr<CPCSettingsEnum>::InternalRelease((__int64 *)&v27);
            CachedScopeItemFlag = CPCSettingsFolder::_GetCachedScopeItemFlag(v13, v12, v14, v15);
            Factory = CPCSettingsFolder::_RunQueryAndGetEnumIDList(
                        (__int64)this,
                        CachedScopeItemFlag,
                        1,
                        0,
                        v11,
                        (__int64)&v27);
            if ( Factory >= 0 )
            {
              pv = 0LL;
              v17 = *(__int64 (__fastcall **)(CPCSettingsEnum *, int, struct _ITEMID_CHILD **, unsigned int *))(*(_QWORD *)v27 + 24LL);
              if ( v17 == CPCSettingsEnum::Next )
                v18 = CPCSettingsEnum::Next(v27, 1, (struct _ITEMID_CHILD **)&pv, 0LL);
              else
                v18 = v17(v27, 1, (struct _ITEMID_CHILD **)&pv, 0LL);
              Factory = v18;
              if ( v18 == 1 )
                Factory = -2147023728;
              if ( Factory >= 0 )
              {
                v19 = (struct _ITEMID_CHILD *)pv;
                *a6 = (struct _ITEMIDLIST_RELATIVE *)pv;
                pv = 0LL;
                if ( a7 )
                {
                  if ( *a7 )
                  {
                    v23 = v19;
                    v20 = *(__int64 (__fastcall **)(CPCSettingsFolder *__hidden, unsigned int, const struct _ITEMID_CHILD *const *, unsigned int *))(*(_QWORD *)this + 72LL);
                    if ( v20 == CPCSettingsFolder::GetAttributesOf )
                      CPCSettingsFolder::GetAttributesOf(this, 1u, &v23, a7);
                    else
                      v20(this, 1u, &v23, a7);
                  }
                }
              }
              v21 = pv;
              pv = 0LL;
              CoTaskMemFree(v21);
            }
            Microsoft::WRL::ComPtr<CPCSettingsEnum>::InternalRelease((__int64 *)&v27);
          }
        }
        Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v26);
      }
      PropVariantClear(&pvar);
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(v28);
  }
  Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)v25);
  return (unsigned int)Factory;
}
