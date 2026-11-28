/*
 * XREFs of ?GetLauncherAppIDForItem@CAppResolver@@UEAAJPEAUIShellItem@@PEAPEAG@Z @ 0x180594660
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ @ 0x1800093C0 (-InternalRelease@-$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?GetCacheInstance@CAppResolverCacheManager@@QEAAPEAVCCacheInstance@@XZ @ 0x1800A3A80 (-GetCacheInstance@CAppResolverCacheManager@@QEAAPEAVCCacheInstance@@XZ.c)
 *     ?FindMatchingShortcut@CCacheInstance@@QEBAPEBVCCacheShortcut@@PEBG000W4FIND_MATCHING_SHORTCUT_OPTIONS@@@Z @ 0x1800ACC40 (-FindMatchingShortcut@CCacheInstance@@QEBAPEBVCCacheShortcut@@PEBG000W4FIND_MATCHING_SHORTCUT_OP.c)
 *     ?InternalRelease@?$ComPtr@UIShellFolder@@@WRL@Microsoft@@IEAAKXZ @ 0x1800CF3B0 (-InternalRelease@-$ComPtr@UIShellFolder@@@WRL@Microsoft@@IEAAKXZ.c)
 *     IPropertyStore_GetString @ 0x1800CFEA4 (IPropertyStore_GetString.c)
 *     ??1SHORTCUT_DATA@@QEAA@XZ @ 0x1800D6E34 (--1SHORTCUT_DATA@@QEAA@XZ.c)
 *     ??0SHORTCUT_DATA@@QEAA@XZ @ 0x1800D6EE4 (--0SHORTCUT_DATA@@QEAA@XZ.c)
 *     ?Release@?$CTSmartObj@PEAVCCacheInstance@@V?$CTSmartPtr_PolicyComplete@V?$CTContainer_PolicyRelease@VCCacheInstance@@@@@@@@QEAAXXZ @ 0x1800D8680 (-Release@-$CTSmartObj@PEAVCCacheInstance@@V-$CTSmartPtr_PolicyComplete@V-$CTContainer_PolicyRele.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800E207C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x1800E2370 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ??1ActivityThreadWatcher@wil@@QEAA@XZ @ 0x180112070 (--1ActivityThreadWatcher@wil@@QEAA@XZ.c)
 *     ?WatchCurrentThread@AppResolverTelemetry@@SA?AVActivityThreadWatcher@wil@@PEBD@Z @ 0x180112BF4 (-WatchCurrentThread@AppResolverTelemetry@@SA-AVActivityThreadWatcher@wil@@PEBD@Z.c)
 *     ?InitTargetInfoFromLink@CAppResolverLinkParse@@QEAAJPEAUIShellLinkW@@PEAUIShellItem@@_N@Z @ 0x180115988 (-InitTargetInfoFromLink@CAppResolverLinkParse@@QEAAJPEAUIShellLinkW@@PEAUIShellItem@@_N@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18028DF8C (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_GetItemByAppPath@CAppResolver@@AEAAJPEBG_NAEBU_GUID@@PEAPEAX@Z @ 0x1805955A0 (-_GetItemByAppPath@CAppResolver@@AEAAJPEBG_NAEBU_GUID@@PEAPEAX@Z.c)
 *     ?FindLauncherShortcutForAppPath@CCacheInstance@@QEBAPEBVCCacheShortcut@@PEBG@Z @ 0x18059E574 (-FindLauncherShortcutForAppPath@CCacheInstance@@QEBAPEBVCCacheShortcut@@PEBG@Z.c)
 */

__int64 __fastcall CAppResolver::GetLauncherAppIDForItem(
        CAppResolverCacheManager **this,
        IUnknown *a2,
        unsigned __int16 **a3)
{
  int inited; // eax
  int ItemByAppPath; // edi
  char *MatchingShortcut; // rax
  __int64 v9; // rdx
  int v10; // eax
  __int64 v11; // r9
  __int64 v12; // rdx
  struct IShellItemVtbl *lpVtbl; // rax
  int v14; // eax
  struct CCacheInstance *CacheInstance; // rax
  struct CCacheInstance *v16; // rbx
  const struct CCacheShortcut *LauncherShortcutForAppPath; // rax
  __int64 v18; // rdx
  int v19; // eax
  int String; // eax
  unsigned __int16 *v21; // rax
  void *v23; // [rsp+30h] [rbp-D0h] BYREF
  BOOL v24[2]; // [rsp+38h] [rbp-C8h] BYREF
  BOOL v25[2]; // [rsp+40h] [rbp-C0h] BYREF
  unsigned __int16 *v26; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v27; // [rsp+50h] [rbp-B0h]
  __int64 v28; // [rsp+58h] [rbp-A8h]
  LPCWCH lpString2; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v30; // [rsp+68h] [rbp-98h]
  __int64 v31; // [rsp+70h] [rbp-90h]
  void *v32[10]; // [rsp+80h] [rbp-80h] BYREF
  const WCHAR *v33[40]; // [rsp+D0h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+258h] [rbp+158h]

  AppResolverTelemetry::WatchCurrentThread((wil::ActivityThreadWatcher *)v32, "AppResolver_GetLauncherAppIDForItem");
  *a3 = 0LL;
  v26 = 0LL;
  v27 = 0LL;
  v28 = 0LL;
  *(_QWORD *)v25 = 0LL;
  Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)v25);
  if ( ((int (__fastcall *)(IUnknown *, _QWORD, const GUID *, GUID *, BOOL *))a2->lpVtbl[1].QueryInterface)(
         a2,
         0LL,
         &BHID_SFUIObject,
         &GUID_000214f9_0000_0000_c000_000000000046,
         v25) >= 0 )
  {
    SHORTCUT_DATA::SHORTCUT_DATA((SHORTCUT_DATA *)v33);
    inited = CAppResolverLinkParse::InitTargetInfoFromLink(
               (CAppResolverLinkParse *)v33,
               *(struct IShellLinkW **)v25,
               a2,
               0);
    ItemByAppPath = inited;
    if ( inited < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        1486LL,
        (__int64)"shell\\shell32\\appresolver.cpp",
        (const char *)(unsigned int)inited);
    if ( ItemByAppPath < 0 )
      goto LABEL_19;
    *(_QWORD *)v24 = CAppResolverCacheManager::GetCacheInstance(this[12]);
    if ( *(_QWORD *)v24 )
    {
      ItemByAppPath = 0;
      MatchingShortcut = CCacheInstance::FindMatchingShortcut(
                           *(CCacheInstance **)v24,
                           0LL,
                           v33[18],
                           v33[0],
                           (void *)v33[12],
                           1);
      if ( !MatchingShortcut )
      {
LABEL_18:
        CTSmartObj<CCacheInstance *,CTSmartPtr_PolicyComplete<CTContainer_PolicyRelease<CCacheInstance>>>::Release((CCacheInstance **)v24);
LABEL_19:
        SHORTCUT_DATA::~SHORTCUT_DATA((SHORTCUT_DATA *)v33);
        goto LABEL_40;
      }
      if ( (MatchingShortcut[76] & 0x20) == 0 )
      {
        ItemByAppPath = -2147467260;
        goto LABEL_18;
      }
      if ( (MatchingShortcut[76] & 0x10) == 0 )
      {
        ItemByAppPath = -2147217657;
        goto LABEL_18;
      }
      if ( *((_DWORD *)MatchingShortcut + 11) == -1 )
        v9 = 0LL;
      else
        v9 = *(_QWORD *)(*(_QWORD *)v24 + 16LL) + *((unsigned int *)MatchingShortcut + 11);
      v10 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
              (LPVOID *)&v26,
              v9,
              0xFFFFFFFFFFFFFFFFuLL);
      ItemByAppPath = v10;
      if ( v10 >= 0 )
        goto LABEL_18;
      v11 = (unsigned int)v10;
      v12 = 1506LL;
    }
    else
    {
      ItemByAppPath = -2147024882;
      v12 = 1490LL;
      v11 = 2147942414LL;
    }
    wil::details::in1diag3::_Log_Hr(retaddr, v12, (__int64)"shell\\shell32\\appresolver.cpp", (const char *)v11);
    goto LABEL_18;
  }
  lpString2 = 0LL;
  v30 = 0LL;
  v31 = 0LL;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&lpString2);
  lpVtbl = (struct IShellItemVtbl *)a2->lpVtbl;
  v30 = -1LL;
  v31 = -1LL;
  v14 = ((__int64 (__fastcall *)(IUnknown *, __int64, LPCWCH *))lpVtbl->GetDisplayName)(a2, 2147647488LL, &lpString2);
  ItemByAppPath = v14;
  if ( v14 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      1517LL,
      (__int64)"shell\\shell32\\appresolver.cpp",
      (const char *)(unsigned int)v14);
  if ( ItemByAppPath >= 0 )
  {
    *(_QWORD *)v24 = 0LL;
    Microsoft::WRL::ComPtr<IShellFolder>::InternalRelease((CPCSettingsFolder **)v24);
    ItemByAppPath = ((__int64 (__fastcall *)(IUnknown *, _QWORD, const GUID *, GUID *, BOOL *))a2->lpVtbl[1].QueryInterface)(
                      a2,
                      0LL,
                      &BHID_SFObject,
                      &GUID_000214e6_0000_0000_c000_000000000046,
                      v24);
    if ( ItemByAppPath < 0 )
    {
      if ( (*(unsigned int (__fastcall **)(_QWORD, LPCWCH, _QWORD))(**((_QWORD **)this[12] + 3) + 24LL))(
             *((_QWORD *)this[12] + 3),
             lpString2,
             0LL) == 1 )
      {
        v23 = 0LL;
        Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&v23);
        ItemByAppPath = CAppResolver::_GetItemByAppPath(
                          (CAppResolver *)(this - 1),
                          lpString2,
                          1,
                          &GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99,
                          &v23);
        if ( ItemByAppPath >= 0 )
        {
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v26);
          v27 = -1LL;
          v28 = -1LL;
          String = IPropertyStore_GetString((__int64)v23, (__int64)&PKEY_AppUserModel_ID, &v26);
          ItemByAppPath = String;
          if ( String < 0 )
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              1548LL,
              (__int64)"shell\\shell32\\appresolver.cpp",
              (const char *)(unsigned int)String);
        }
        Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&v23);
      }
      else
      {
        ItemByAppPath = -2147217657;
      }
    }
    else
    {
      CacheInstance = CAppResolverCacheManager::GetCacheInstance(this[12]);
      v23 = CacheInstance;
      v16 = CacheInstance;
      if ( CacheInstance )
      {
        LauncherShortcutForAppPath = CCacheInstance::FindLauncherShortcutForAppPath(CacheInstance, lpString2);
        if ( LauncherShortcutForAppPath )
        {
          v18 = *((_DWORD *)LauncherShortcutForAppPath + 11) == -1
              ? 0LL
              : *((_QWORD *)v16 + 2) + *((unsigned int *)LauncherShortcutForAppPath + 11);
          v19 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                  (LPVOID *)&v26,
                  v18,
                  0xFFFFFFFFFFFFFFFFuLL);
          ItemByAppPath = v19;
          if ( v19 < 0 )
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              1532LL,
              (__int64)"shell\\shell32\\appresolver.cpp",
              (const char *)(unsigned int)v19);
        }
      }
      CTSmartObj<CCacheInstance *,CTSmartPtr_PolicyComplete<CTContainer_PolicyRelease<CCacheInstance>>>::Release((CCacheInstance **)&v23);
    }
    Microsoft::WRL::ComPtr<IShellFolder>::InternalRelease((CPCSettingsFolder **)v24);
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&lpString2);
LABEL_40:
  if ( ItemByAppPath >= 0 )
  {
    v21 = v26;
    v26 = 0LL;
    v28 = 0LL;
    v27 = 0LL;
    *a3 = v21;
  }
  Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)v25);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v26);
  wil::ActivityThreadWatcher::~ActivityThreadWatcher(v32);
  return (unsigned int)ItemByAppPath;
}
