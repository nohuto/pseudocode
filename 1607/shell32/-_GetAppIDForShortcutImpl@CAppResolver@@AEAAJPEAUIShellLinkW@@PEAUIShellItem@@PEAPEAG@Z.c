/*
 * XREFs of ?_GetAppIDForShortcutImpl@CAppResolver@@AEAAJPEAUIShellLinkW@@PEAUIShellItem@@PEAPEAG@Z @ 0x1800F0714
 * Callers:
 *     ?GetAppIDForShortcutObject@CAppResolver@@UEAAJPEAUIShellLinkW@@PEAUIShellItem@@PEAPEAG@Z @ 0x1800F08E0 (-GetAppIDForShortcutObject@CAppResolver@@UEAAJPEAUIShellLinkW@@PEAUIShellItem@@PEAPEAG@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C70C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GenerateAppIDWorker@CAppResolverCacheManager@@SAJPEBG00PEAPEAG@Z @ 0x18005B5A0 (-GenerateAppIDWorker@CAppResolverCacheManager@@SAJPEBG00PEAPEAG@Z.c)
 *     ??1SHORTCUT_DATA@@QEAA@XZ @ 0x18008AB14 (--1SHORTCUT_DATA@@QEAA@XZ.c)
 *     ??0SHORTCUT_DATA@@QEAA@XZ @ 0x18008ABE8 (--0SHORTCUT_DATA@@QEAA@XZ.c)
 *     ?Release@?$CTSmartObj@PEAVCCacheInstance@@V?$CTSmartPtr_PolicyComplete@V?$CTContainer_PolicyRelease@VCCacheInstance@@@@@@@@QEAAXXZ @ 0x18008EBFC (-Release@-$CTSmartObj@PEAVCCacheInstance@@V-$CTSmartPtr_PolicyComplete@V-$CTContainer_PolicyRele.c)
 *     ?InitTargetInfoFromLink@CAppResolverLinkParse@@QEAAJPEAUIShellLinkW@@PEAUIShellItem@@_N@Z @ 0x180094120 (-InitTargetInfoFromLink@CAppResolverLinkParse@@QEAAJPEAUIShellLinkW@@PEAUIShellItem@@_N@Z.c)
 *     ??1ActivityThreadWatcher@wil@@QEAA@XZ @ 0x1800A1D90 (--1ActivityThreadWatcher@wil@@QEAA@XZ.c)
 *     ?GetCacheInstance@CAppResolverCacheManager@@QEAAPEAVCCacheInstance@@XZ @ 0x1800F780C (-GetCacheInstance@CAppResolverCacheManager@@QEAAPEAVCCacheInstance@@XZ.c)
 *     ?FindMatchingShortcut@CCacheInstance@@QEBAPEBVCCacheShortcut@@PEBG000W4FIND_MATCHING_SHORTCUT_OPTIONS@@@Z @ 0x1800FA0EC (-FindMatchingShortcut@CCacheInstance@@QEBAPEBVCCacheShortcut@@PEBG000W4FIND_MATCHING_SHORTCUT_OP.c)
 *     ?WatchCurrentThread@AppResolverTelemetry@@SA?AVActivityThreadWatcher@wil@@PEBD@Z @ 0x1800FAC20 (-WatchCurrentThread@AppResolverTelemetry@@SA-AVActivityThreadWatcher@wil@@PEBD@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180105354 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?HasLength@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBA_NXZ @ 0x180105388 (-HasLength@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBA_NXZ.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x180105768 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJAEBV123@@Z @ 0x18010599C (-Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJAEBV12.c)
 *     ?GetAppID@CCacheShortcut@@QEBAPEBGPEBX@Z @ 0x1801A2E7C (-GetAppID@CCacheShortcut@@QEBAPEBGPEBX@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CAppResolver::_GetAppIDForShortcutImpl(
        CAppResolverCacheManager **this,
        struct IShellLinkW *a2,
        struct IShellItem *a3,
        unsigned __int16 **a4)
{
  int inited; // eax
  unsigned int v9; // ebx
  CCacheShortcut *MatchingShortcut; // rax
  const unsigned __int16 *AppID; // rax
  int v12; // eax
  unsigned __int16 *v13; // rbx
  __int64 v15; // rdx
  __int64 v16; // rdx
  __int64 v17; // r8
  __int64 v18; // r9
  __int64 v19; // r10
  unsigned __int16 *v20; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v21; // [rsp+38h] [rbp-C8h]
  __int64 v22; // [rsp+40h] [rbp-C0h]
  const void **CacheInstance; // [rsp+48h] [rbp-B8h] BYREF
  unsigned __int16 *v24[9]; // [rsp+50h] [rbp-B0h] BYREF
  _BYTE v25[24]; // [rsp+98h] [rbp-68h] BYREF
  unsigned __int16 *v26; // [rsp+B0h] [rbp-50h] BYREF
  unsigned __int16 *v27; // [rsp+E0h] [rbp-20h]
  void *v28[10]; // [rsp+180h] [rbp+80h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+218h] [rbp+118h]

  AppResolverTelemetry::WatchCurrentThread(v28, "AppResolver_GetAppIDForShortcutImpl");
  *a4 = 0LL;
  v20 = 0LL;
  v21 = 0LL;
  v22 = 0LL;
  SHORTCUT_DATA::SHORTCUT_DATA((SHORTCUT_DATA *)v24);
  inited = CAppResolverLinkParse::InitTargetInfoFromLink((CAppResolverLinkParse *)v24, a2, a3, 0);
  v9 = inited;
  if ( inited < 0 )
  {
    v15 = 1077LL;
LABEL_18:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v15,
      (__int64)"shell\\shell32\\appresolver.cpp",
      (const char *)(unsigned int)inited);
    goto LABEL_12;
  }
  if ( !(unsigned __int8)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::HasLength(v25) )
  {
    CacheInstance = (const void **)CAppResolverCacheManager::GetCacheInstance(this[11]);
    if ( CacheInstance )
    {
      MatchingShortcut = (CCacheShortcut *)CCacheInstance::FindMatchingShortcut(CacheInstance, 0LL, v27, v24[0], v26, 1);
      if ( MatchingShortcut )
      {
        if ( (*((_BYTE *)MatchingShortcut + 76) & 0x10) == 0 )
          goto LABEL_25;
        AppID = CCacheShortcut::GetAppID(MatchingShortcut, CacheInstance[2]);
        v12 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                &v20,
                AppID,
                -1LL);
        v9 = v12;
        if ( v12 < 0 )
        {
          v16 = 1096LL;
LABEL_20:
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)v16,
            (__int64)"shell\\shell32\\appresolver.cpp",
            (const char *)(unsigned int)v12);
LABEL_21:
          CTSmartObj<CCacheInstance *,CTSmartPtr_PolicyComplete<CTContainer_PolicyRelease<CCacheInstance>>>::Release((CCacheInstance **)&CacheInstance);
          goto LABEL_12;
        }
        v13 = v20;
        if ( v20 && *v20 )
          goto LABEL_9;
      }
    }
    LOBYTE(v17) = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::HasLength(&v26);
    if ( (*(unsigned int (__fastcall **)(__int64, unsigned __int16 *, __int64))(v18 + 24))(v19, v27, v17) == 1 )
    {
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&v20);
      v21 = -1LL;
      v22 = -1LL;
      v12 = CAppResolverCacheManager::GenerateAppIDWorker(v27, v26, v24[0], &v20);
      v9 = v12;
      if ( v12 >= 0 )
      {
        v13 = v20;
LABEL_9:
        CTSmartObj<CCacheInstance *,CTSmartPtr_PolicyComplete<CTContainer_PolicyRelease<CCacheInstance>>>::Release((CCacheInstance **)&CacheInstance);
        goto LABEL_10;
      }
      v16 = 1107LL;
      goto LABEL_20;
    }
LABEL_25:
    v9 = -2147217657;
    goto LABEL_21;
  }
  inited = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Initialize(&v20, v25);
  v9 = inited;
  if ( inited < 0 )
  {
    v15 = 1081LL;
    goto LABEL_18;
  }
  v13 = v20;
LABEL_10:
  if ( (unsigned __int8)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::HasLength(&v20) )
  {
    *a4 = v13;
    v9 = 0;
    v20 = 0LL;
    v22 = 0LL;
    v21 = 0LL;
  }
  else
  {
    v9 = -2147467259;
  }
LABEL_12:
  SHORTCUT_DATA::~SHORTCUT_DATA((SHORTCUT_DATA *)v24);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&v20);
  wil::ActivityThreadWatcher::~ActivityThreadWatcher(v28);
  return v9;
}
