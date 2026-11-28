/*
 * XREFs of ?GetLauncherAppIDForItem@CAppResolver@@UEAAJPEAUIShellItem@@PEAPEAG@Z @ 0x1805684D0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x180001FD8 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C6D8 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     IPropertyStore_GetString @ 0x1800418F0 (IPropertyStore_GetString.c)
 *     ?InternalRelease@?$ComPtr@UIShellFolder@@@WRL@Microsoft@@IEAAKXZ @ 0x1800770F4 (-InternalRelease@-$ComPtr@UIShellFolder@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??1SHORTCUT_DATA@@QEAA@XZ @ 0x18008AB14 (--1SHORTCUT_DATA@@QEAA@XZ.c)
 *     ??0SHORTCUT_DATA@@QEAA@XZ @ 0x18008ABE8 (--0SHORTCUT_DATA@@QEAA@XZ.c)
 *     ?Release@?$CTSmartObj@PEAVCCacheInstance@@V?$CTSmartPtr_PolicyComplete@V?$CTContainer_PolicyRelease@VCCacheInstance@@@@@@@@QEAAXXZ @ 0x18008EBFC (-Release@-$CTSmartObj@PEAVCCacheInstance@@V-$CTSmartPtr_PolicyComplete@V-$CTContainer_PolicyRele.c)
 *     ?InitTargetInfoFromLink@CAppResolverLinkParse@@QEAAJPEAUIShellLinkW@@PEAUIShellItem@@_N@Z @ 0x180094120 (-InitTargetInfoFromLink@CAppResolverLinkParse@@QEAAJPEAUIShellLinkW@@PEAUIShellItem@@_N@Z.c)
 *     ??1ActivityThreadWatcher@wil@@QEAA@XZ @ 0x1800A1D90 (--1ActivityThreadWatcher@wil@@QEAA@XZ.c)
 *     ?GetCacheInstance@CAppResolverCacheManager@@QEAAPEAVCCacheInstance@@XZ @ 0x1800F780C (-GetCacheInstance@CAppResolverCacheManager@@QEAAPEAVCCacheInstance@@XZ.c)
 *     ?FindMatchingShortcut@CCacheInstance@@QEBAPEBVCCacheShortcut@@PEBG000W4FIND_MATCHING_SHORTCUT_OPTIONS@@@Z @ 0x1800FA0EC (-FindMatchingShortcut@CCacheInstance@@QEBAPEBVCCacheShortcut@@PEBG000W4FIND_MATCHING_SHORTCUT_OP.c)
 *     ?WatchCurrentThread@AppResolverTelemetry@@SA?AVActivityThreadWatcher@wil@@PEBD@Z @ 0x1800FAC20 (-WatchCurrentThread@AppResolverTelemetry@@SA-AVActivityThreadWatcher@wil@@PEBD@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180105354 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x180105768 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ?_GetItemByAppPath@CAppResolver@@AEAAJPEBG_NAEBU_GUID@@PEAPEAX@Z @ 0x18056940C (-_GetItemByAppPath@CAppResolver@@AEAAJPEBG_NAEBU_GUID@@PEAPEAX@Z.c)
 *     ?FindLauncherShortcutForAppPath@CCacheInstance@@QEBAPEBVCCacheShortcut@@PEBG@Z @ 0x18056C68C (-FindLauncherShortcutForAppPath@CCacheInstance@@QEBAPEBVCCacheShortcut@@PEBG@Z.c)
 */

__int64 __fastcall CAppResolver::GetLauncherAppIDForItem(
        CAppResolverCacheManager **this,
        struct IShellItem *a2,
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
  void *v22; // [rsp+30h] [rbp-D0h] BYREF
  int v23[2]; // [rsp+38h] [rbp-C8h] BYREF
  struct IShellLinkW *v24; // [rsp+40h] [rbp-C0h] BYREF
  unsigned __int16 *v25; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v26; // [rsp+50h] [rbp-B0h]
  __int64 v27; // [rsp+58h] [rbp-A8h]
  LPCWCH lpString2; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v29; // [rsp+68h] [rbp-98h]
  __int64 v30; // [rsp+70h] [rbp-90h]
  void *v31[10]; // [rsp+80h] [rbp-80h] BYREF
  const WCHAR *v32[38]; // [rsp+D0h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+248h] [rbp+148h]

  AppResolverTelemetry::WatchCurrentThread((__int64)v31, (__int64)"AppResolver_GetLauncherAppIDForItem");
  *a3 = 0LL;
  v25 = 0LL;
  v26 = 0LL;
  v27 = 0LL;
  v24 = 0LL;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v24);
  if ( ((int (__fastcall *)(struct IShellItem *, _QWORD, const GUID *, GUID *, struct IShellLinkW **))a2->lpVtbl->BindToHandler)(
         a2,
         0LL,
         &BHID_SFUIObject,
         &GUID_000214f9_0000_0000_c000_000000000046,
         &v24) >= 0 )
  {
    SHORTCUT_DATA::SHORTCUT_DATA((SHORTCUT_DATA *)v32);
    inited = CAppResolverLinkParse::InitTargetInfoFromLink((CAppResolverLinkParse *)v32, v24, a2, 0);
    ItemByAppPath = inited;
    if ( inited < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x4F6,
        (__int64)"shell\\shell32\\appresolver.cpp",
        (const char *)(unsigned int)inited);
    if ( ItemByAppPath < 0 )
      goto LABEL_19;
    *(_QWORD *)v23 = CAppResolverCacheManager::GetCacheInstance(this[10]);
    if ( *(_QWORD *)v23 )
    {
      ItemByAppPath = 0;
      MatchingShortcut = CCacheInstance::FindMatchingShortcut(*(CCacheInstance **)v23, 0LL, v32[18], v32[0], v32[12], 1);
      if ( !MatchingShortcut )
      {
LABEL_18:
        CTSmartObj<CCacheInstance *,CTSmartPtr_PolicyComplete<CTContainer_PolicyRelease<CCacheInstance>>>::Release((CCacheInstance **)v23);
LABEL_19:
        SHORTCUT_DATA::~SHORTCUT_DATA((SHORTCUT_DATA *)v32);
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
        v9 = *(_QWORD *)(*(_QWORD *)v23 + 16LL) + *((unsigned int *)MatchingShortcut + 11);
      v10 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
              (LPVOID *)&v25,
              v9,
              0xFFFFFFFFFFFFFFFFuLL);
      ItemByAppPath = v10;
      if ( v10 >= 0 )
        goto LABEL_18;
      v11 = (unsigned int)v10;
      v12 = 1290LL;
    }
    else
    {
      ItemByAppPath = -2147024882;
      v12 = 1274LL;
      v11 = 2147942414LL;
    }
    wil::details::in1diag3::_Log_Hr(retaddr, (void *)v12, (__int64)"shell\\shell32\\appresolver.cpp", (const char *)v11);
    goto LABEL_18;
  }
  lpString2 = 0LL;
  v29 = 0LL;
  v30 = 0LL;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&lpString2);
  lpVtbl = a2->lpVtbl;
  v29 = -1LL;
  v30 = -1LL;
  v14 = ((__int64 (__fastcall *)(struct IShellItem *, __int64, LPCWCH *))lpVtbl->GetDisplayName)(
          a2,
          2147647488LL,
          &lpString2);
  ItemByAppPath = v14;
  if ( v14 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x515,
      (__int64)"shell\\shell32\\appresolver.cpp",
      (const char *)(unsigned int)v14);
  if ( ItemByAppPath >= 0 )
  {
    *(_QWORD *)v23 = 0LL;
    Microsoft::WRL::ComPtr<IShellFolder>::InternalRelease((CPCSettingsFolder **)v23);
    ItemByAppPath = ((__int64 (__fastcall *)(struct IShellItem *, _QWORD, const GUID *, GUID *, int *))a2->lpVtbl->BindToHandler)(
                      a2,
                      0LL,
                      &BHID_SFObject,
                      &GUID_000214e6_0000_0000_c000_000000000046,
                      v23);
    if ( ItemByAppPath < 0 )
    {
      if ( (*(unsigned int (__fastcall **)(_QWORD, LPCWCH, _QWORD))(**((_QWORD **)this[10] + 3) + 24LL))(
             *((_QWORD *)this[10] + 3),
             lpString2,
             0LL) == 1 )
      {
        v22 = 0LL;
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v22);
        ItemByAppPath = CAppResolver::_GetItemByAppPath(
                          (CAppResolver *)(this - 1),
                          lpString2,
                          1,
                          &GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99,
                          &v22);
        if ( ItemByAppPath >= 0 )
        {
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v25);
          v26 = -1LL;
          v27 = -1LL;
          String = IPropertyStore_GetString((__int64)v22, (__int64)&PKEY_AppUserModel_ID, &v25);
          ItemByAppPath = String;
          if ( String < 0 )
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              (void *)0x534,
              (__int64)"shell\\shell32\\appresolver.cpp",
              (const char *)(unsigned int)String);
        }
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v22);
      }
      else
      {
        ItemByAppPath = -2147217657;
      }
    }
    else
    {
      CacheInstance = CAppResolverCacheManager::GetCacheInstance(this[10]);
      v22 = CacheInstance;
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
                  (LPVOID *)&v25,
                  v18,
                  0xFFFFFFFFFFFFFFFFuLL);
          ItemByAppPath = v19;
          if ( v19 < 0 )
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              (void *)0x524,
              (__int64)"shell\\shell32\\appresolver.cpp",
              (const char *)(unsigned int)v19);
        }
      }
      CTSmartObj<CCacheInstance *,CTSmartPtr_PolicyComplete<CTContainer_PolicyRelease<CCacheInstance>>>::Release((CCacheInstance **)&v22);
    }
    Microsoft::WRL::ComPtr<IShellFolder>::InternalRelease((CPCSettingsFolder **)v23);
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&lpString2);
LABEL_40:
  if ( ItemByAppPath >= 0 )
  {
    *a3 = v25;
    v25 = 0LL;
    v27 = 0LL;
    v26 = 0LL;
  }
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v24);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v25);
  wil::ActivityThreadWatcher::~ActivityThreadWatcher(v31);
  return (unsigned int)ItemByAppPath;
}
