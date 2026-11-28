/*
 * XREFs of ?_CreatePropStoreForLauncherItem@CAppResolver@@AEAAJPEAUIAppResolverDataLayer@@PEAUIShortcutInfo@@AEBU_GUID@@PEAPEAX@Z @ 0x1800F6128
 * Callers:
 *     ?GetItem@CAppResolver@@UEAAJW4START_MENU_APP_ITEMS_FLAGS@@PEBGAEBU_GUID@@PEAPEAX@Z @ 0x1800F79D0 (-GetItem@CAppResolver@@UEAAJW4START_MENU_APP_ITEMS_FLAGS@@PEBGAEBU_GUID@@PEAPEAX@Z.c)
 *     ?EnumCachedItems@CAppResolver@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@AEBU_GUID@@PEAPEAX@Z @ 0x1805939A0 (-EnumCachedItems@CAppResolver@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?EnumItems@CAppResolver@@UEAAJW4START_MENU_APP_ITEMS_FLAGS@@AEBU_GUID@@PEAPEAX@Z @ 0x180593E00 (-EnumItems@CAppResolver@@UEAAJW4START_MENU_APP_ITEMS_FLAGS@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?_GetItemByAppPath@CAppResolver@@AEAAJPEBG_NAEBU_GUID@@PEAPEAX@Z @ 0x1805955A0 (-_GetItemByAppPath@CAppResolver@@AEAAJPEBG_NAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ @ 0x1800093C0 (-InternalRelease@-$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIShortcutInfo@@@WRL@Microsoft@@IEAAKXZ @ 0x1800A3200 (-InternalRelease@-$ComPtr@UIShortcutInfo@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?GetEnumFilter@CAppResolverCacheManager@@UEAAJPEAPEAUIAppResolverEnumFilter@@@Z @ 0x1800A5930 (-GetEnumFilter@CAppResolverCacheManager@@UEAAJPEAPEAUIAppResolverEnumFilter@@@Z.c)
 *     ?AreImmersiveShortcutsDisabled@@YA_NXZ @ 0x1800A6038 (-AreImmersiveShortcutsDisabled@@YA_NXZ.c)
 *     ?GetDisplayInfo@CShortcutInfo@@UEAAJPEAPEAUIDisplayInfo@@@Z @ 0x1800A62C0 (-GetDisplayInfo@CShortcutInfo@@UEAAJPEAPEAUIDisplayInfo@@@Z.c)
 *     ?PopulatePropertyStore@CShortcutInfo@@UEAAJPEAUIPropertyStore@@PEBG@Z @ 0x1800A6330 (-PopulatePropertyStore@CShortcutInfo@@UEAAJPEAUIPropertyStore@@PEBG@Z.c)
 *     ?GetRestrictionIndex@CShortcutInfo@@UEAAIXZ @ 0x1800A63A0 (-GetRestrictionIndex@CShortcutInfo@@UEAAIXZ.c)
 *     ?IsImmersive@CShortcutInfo@@UEAA_NXZ @ 0x1800A63B0 (-IsImmersive@CShortcutInfo@@UEAA_NXZ.c)
 *     ?InternalRelease@?$ComPtr@UIDisplayInfo@@@WRL@Microsoft@@IEAAKXZ @ 0x1800A6678 (-InternalRelease@-$ComPtr@UIDisplayInfo@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?GetParentID@CDisplayInfo@@UEAAPEBGXZ @ 0x1800A6800 (-GetParentID@CDisplayInfo@@UEAAPEBGXZ.c)
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x1800AC4A8 (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ??0ActivityThreadWatcher@wil@@QEAA@PEAUIFailureCallback@details@1@PEBD@Z @ 0x1801120A4 (--0ActivityThreadWatcher@wil@@QEAA@PEAUIFailureCallback@details@1@PEBD@Z.c)
 *     ?Instance@AppResolverTelemetry@@KAPEAV1@XZ @ 0x1801121B0 (-Instance@AppResolverTelemetry@@KAPEAV1@XZ.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180123690 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@UIAppResolverEnumFilter@@@WRL@Microsoft@@IEAAKXZ @ 0x180128AFC (-InternalRelease@-$ComPtr@UIAppResolverEnumFilter@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?IsAppRestricted@CAppEnumFilter@@UEAA_NI@Z @ 0x180128C60 (-IsAppRestricted@CAppEnumFilter@@UEAA_NI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?_ClearTileLogoProperties@CAppResolver@@AEAAXPEAUIPropertyStore@@@Z @ 0x180594FA8 (-_ClearTileLogoProperties@CAppResolver@@AEAAXPEAUIPropertyStore@@@Z.c)
 */

__int64 __fastcall CAppResolver::_CreatePropStoreForLauncherItem(
        CAppResolver *this,
        struct IAppResolverDataLayer *a2,
        struct IShortcutInfo *a3,
        const struct _GUID *a4,
        void **a5)
{
  struct wil::details::IFailureCallback *v8; // rax
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int64 v11; // r8
  int v12; // r9d
  __int64 (__fastcall *v13)(CShortcutInfo *); // rbx
  unsigned int v15; // ebx
  CAppResolverCacheManager *v16; // rbx
  __int64 (__fastcall *v17)(CAppResolverCacheManager *, struct IAppResolverEnumFilter **); // rsi
  int EnumFilter; // eax
  __int64 v19; // rdx
  CAppEnumFilter *v20; // rsi
  __int64 (__fastcall *v21)(CShortcutInfo *); // rbx
  unsigned int RestrictionIndex; // eax
  bool (*v23)(CAppEnumFilter *__hidden, unsigned int); // r14
  char IsAppRestricted; // al
  HRESULT v25; // eax
  unsigned __int64 v26; // r9
  __int64 v27; // rdx
  __int64 (__fastcall *v28)(CShortcutInfo *, struct IPropertyStore *, const unsigned __int16 *); // rbx
  int v29; // eax
  __int64 (__fastcall *v30)(CShortcutInfo *, struct IDisplayInfo **); // rbx
  int DisplayInfo; // eax
  const unsigned __int16 *(__fastcall *v32)(CDisplayInfo *); // rdi
  const unsigned __int16 *v33; // rax
  const unsigned __int16 *v34; // rdi
  __int64 v35; // rdi
  const WCHAR *v36; // rax
  CAppResolver *v37; // rcx
  const WCHAR *v38; // rsi
  int v39; // eax
  __int64 v40; // rdx
  __int64 v41; // rax
  const WCHAR *v42; // r14
  const WCHAR *v43; // rcx
  __int64 v44; // rax
  int v45; // eax
  int v46; // eax
  BOOL SecuritySet; // [rsp+20h] [rbp-A1h] BYREF
  const WCHAR *v49; // [rsp+28h] [rbp-99h]
  const struct _GUID *v50; // [rsp+38h] [rbp-89h]
  void *ppv; // [rsp+40h] [rbp-81h] BYREF
  __int64 v52; // [rsp+48h] [rbp-79h] BYREF
  CDisplayInfo *v53; // [rsp+50h] [rbp-71h] BYREF
  struct IAppResolverEnumFilter *v54; // [rsp+58h] [rbp-69h] BYREF
  __int64 v55[2]; // [rsp+60h] [rbp-61h] BYREF
  char v56[16]; // [rsp+70h] [rbp-51h] BYREF
  void *Block; // [rsp+80h] [rbp-41h]
  char v58; // [rsp+88h] [rbp-39h]
  char v59[24]; // [rsp+90h] [rbp-31h] BYREF
  int v60; // [rsp+A8h] [rbp-19h]
  wil::details::in1diag3 *retaddr; // [rsp+118h] [rbp+57h]

  v50 = a4;
  v8 = AppResolverTelemetry::Instance();
  wil::ActivityThreadWatcher::ActivityThreadWatcher(
    (wil::ActivityThreadWatcher *)v56,
    v8,
    "AppResolver_CreatePropStoreForLauncherItem");
  *a5 = 0LL;
  if ( AreImmersiveShortcutsDisabled(v10, v9, v11, v12) )
  {
    v13 = *(__int64 (__fastcall **)(CShortcutInfo *))(*(_QWORD *)a3 + 112LL);
    if ( v13 == CShortcutInfo::IsImmersive ? CShortcutInfo::IsImmersive(a3) : (unsigned __int8)v13(a3) )
    {
      v15 = -2147467260;
      goto LABEL_64;
    }
  }
  v16 = (CAppResolverCacheManager *)*((_QWORD *)this + 14);
  v54 = 0LL;
  Microsoft::WRL::ComPtr<IAppResolverEnumFilter>::InternalRelease(&v54);
  v17 = *(__int64 (__fastcall **)(CAppResolverCacheManager *, struct IAppResolverEnumFilter **))(*(_QWORD *)v16 + 40LL);
  if ( v17 == CAppResolverCacheManager::GetEnumFilter )
    EnumFilter = CAppResolverCacheManager::GetEnumFilter(v16, &v54);
  else
    EnumFilter = v17(v16, &v54);
  v15 = EnumFilter;
  if ( EnumFilter >= 0 )
  {
    v20 = v54;
    v21 = *(__int64 (__fastcall **)(CShortcutInfo *))(*(_QWORD *)a3 + 80LL);
    if ( v21 == CShortcutInfo::GetRestrictionIndex )
      RestrictionIndex = CShortcutInfo::GetRestrictionIndex(a3);
    else
      RestrictionIndex = v21(a3);
    v23 = *(bool (**)(CAppEnumFilter *__hidden, unsigned int))(*(_QWORD *)v20 + 32LL);
    if ( v23 == CAppEnumFilter::IsAppRestricted )
      IsAppRestricted = CAppEnumFilter::IsAppRestricted(v20, RestrictionIndex);
    else
      IsAppRestricted = ((__int64 (__fastcall *)(CAppEnumFilter *, _QWORD))v23)(v20, RestrictionIndex);
    if ( IsAppRestricted )
    {
      v15 = -2147467259;
      v19 = 910LL;
      goto LABEL_20;
    }
    ppv = 0LL;
    Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&ppv);
    v25 = PSCreateMemoryPropertyStore(&GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99, &ppv);
    v15 = v25;
    if ( v25 < 0 )
    {
      v26 = (unsigned int)v25;
      v27 = 912LL;
LABEL_28:
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)v27,
        (unsigned int)"shell\\shell32\\appresolver.cpp",
        (const char *)v26,
        SecuritySet);
LABEL_62:
      Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&ppv);
      goto LABEL_63;
    }
    v28 = *(__int64 (__fastcall **)(CShortcutInfo *, struct IPropertyStore *, const unsigned __int16 *))(*(_QWORD *)a3 + 184LL);
    if ( v28 == CShortcutInfo::PopulatePropertyStore )
      v29 = CShortcutInfo::PopulatePropertyStore(a3, (struct IPropertyStore *)ppv, 0LL);
    else
      v29 = v28(a3, (struct IPropertyStore *)ppv, 0LL);
    v15 = v29;
    if ( v29 < 0 )
    {
      v26 = (unsigned int)v29;
      v27 = 913LL;
      goto LABEL_28;
    }
    v53 = 0LL;
    Microsoft::WRL::ComPtr<IDisplayInfo>::InternalRelease((__int64 *)&v53);
    v30 = *(__int64 (__fastcall **)(CShortcutInfo *, struct IDisplayInfo **))(*(_QWORD *)a3 + 176LL);
    if ( v30 == CShortcutInfo::GetDisplayInfo )
      DisplayInfo = CShortcutInfo::GetDisplayInfo(a3, &v53);
    else
      DisplayInfo = v30(a3, &v53);
    if ( DisplayInfo >= 0 )
    {
      v32 = *(const unsigned __int16 *(__fastcall **)(CDisplayInfo *))(*(_QWORD *)v53 + 24LL);
      v33 = v32 == CDisplayInfo::GetParentID ? CDisplayInfo::GetParentID(v53) : v32(v53);
      v34 = v33;
      if ( v33 )
      {
        if ( *v33 )
        {
          v55[0] = 0LL;
          Microsoft::WRL::ComPtr<IShortcutInfo>::InternalRelease(v55);
          if ( (*(int (__fastcall **)(struct IAppResolverDataLayer *, const unsigned __int16 *, __int64 *))(*(_QWORD *)a2 + 64LL))(
                 a2,
                 v34,
                 v55) >= 0 )
          {
            v35 = v55[0];
            v52 = 0LL;
            Microsoft::WRL::ComPtr<IDisplayInfo>::InternalRelease(&v52);
            if ( (*(int (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v35 + 176LL))(v35, &v52) >= 0 )
            {
              v36 = (const WCHAR *)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v52 + 32LL))(v52);
              v38 = v36;
              if ( !v36 || !*v36 )
              {
                CAppResolver::_ClearTileLogoProperties(v37, (struct IPropertyStore *)ppv);
                v39 = (*(__int64 (__fastcall **)(__int64, void *))(*(_QWORD *)v52 + 88LL))(v52, ppv);
                v15 = v39;
                if ( v39 < 0 )
                {
                  v40 = 933LL;
LABEL_52:
                  wil::details::in1diag3::Return_HrPreRelease(
                    retaddr,
                    (void *)v40,
                    (unsigned int)"shell\\shell32\\appresolver.cpp",
                    (const char *)(unsigned int)v39,
                    SecuritySet);
                  goto LABEL_53;
                }
              }
              v41 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v52 + 40LL))(v52);
              v42 = &pvParam;
              v43 = &pvParam;
              if ( v41 )
                v43 = (const WCHAR *)v41;
              LOWORD(SecuritySet) = 31;
              v44 = *(_QWORD *)ppv;
              v49 = v43;
              v45 = (*(__int64 (__fastcall **)(void *, const struct _tagpropertykey *, BOOL *))(v44 + 48))(
                      ppv,
                      &PKEY_AppUserModel_PackageFullName,
                      &SecuritySet);
              v15 = v45;
              if ( v45 < 0 )
              {
                wil::details::in1diag3::Return_HrPreRelease(
                  retaddr,
                  (void *)0x3AF,
                  (unsigned int)"shell\\shell32\\appresolver.cpp",
                  (const char *)(unsigned int)v45,
                  SecuritySet);
LABEL_53:
                Microsoft::WRL::ComPtr<IDisplayInfo>::InternalRelease(&v52);
                Microsoft::WRL::ComPtr<IShortcutInfo>::InternalRelease(v55);
LABEL_61:
                Microsoft::WRL::ComPtr<IDisplayInfo>::InternalRelease((__int64 *)&v53);
                goto LABEL_62;
              }
              LOWORD(SecuritySet) = 31;
              if ( v38 )
                v42 = v38;
              v49 = v42;
              v39 = (*(__int64 (__fastcall **)(void *, __int128 *, BOOL *))(*(_QWORD *)ppv + 48LL))(
                      ppv,
                      &PKEY_AppUserModel_PackageInstallPath,
                      &SecuritySet);
              v15 = v39;
              if ( v39 < 0 )
              {
                v40 = 944LL;
                goto LABEL_52;
              }
            }
            if ( *((_QWORD *)this + 13) )
              wil::details::in1diag3::Return_HrPreRelease(
                retaddr,
                (void *)0x29C,
                (unsigned int)"shell\\shell32\\appresolvercache.cpp",
                (const char *)0x80004001LL,
                SecuritySet);
            Microsoft::WRL::ComPtr<IDisplayInfo>::InternalRelease(&v52);
          }
          Microsoft::WRL::ComPtr<IShortcutInfo>::InternalRelease(v55);
        }
      }
    }
    v46 = (**(__int64 (__fastcall ***)(void *, const struct _GUID *, void **))ppv)(ppv, v50, a5);
    v15 = v46;
    if ( v46 >= 0 )
      v15 = 0;
    else
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)0x3BA,
        (unsigned int)"shell\\shell32\\appresolver.cpp",
        (const char *)(unsigned int)v46,
        SecuritySet);
    goto LABEL_61;
  }
  v19 = 909LL;
LABEL_20:
  wil::details::in1diag3::Return_HrPreRelease(
    retaddr,
    (void *)v19,
    (unsigned int)"shell\\shell32\\appresolver.cpp",
    (const char *)v15,
    SecuritySet);
LABEL_63:
  Microsoft::WRL::ComPtr<IAppResolverEnumFilter>::InternalRelease(&v54);
LABEL_64:
  if ( v60 )
    wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)v59);
  if ( v58 )
    free(Block);
  return v15;
}
