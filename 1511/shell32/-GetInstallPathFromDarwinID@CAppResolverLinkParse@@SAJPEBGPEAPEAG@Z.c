/*
 * XREFs of ?GetInstallPathFromDarwinID@CAppResolverLinkParse@@SAJPEBGPEAPEAG@Z @ 0x18000B210
 * Callers:
 *     ?_MergeIntoFolderCache@CAppResolverCacheBuilder@@AEAAXPEAVCCacheInstance@@PEAUIShellFolder@@PEAVCCacheRoot@@PEAU?$OFFSET@VCCacheDir@@@@W4ShortcutInfoRootType@@PEBGPEAV?$CDPA@U_ITEMID_CHILD@@V?$CTContainer_PolicyUnOwned@U_ITEMID_CHILD@@@@@@@Z @ 0x18010D030 (-_MergeIntoFolderCache@CAppResolverCacheBuilder@@AEAAXPEAVCCacheInstance@@PEAUIShellFolder@@PEAV.c)
 *     ?GetAppPathFromLink@CAppResolverLinkParse@@SAJPEAUIShellLinkW@@PEAUIShellItem@@KPEAPEAG2PEAK@Z @ 0x1801145A8 (-GetAppPathFromLink@CAppResolverLinkParse@@SAJPEAUIShellLinkW@@PEAUIShellItem@@KPEAPEAG2PEAK@Z.c)
 *     ?_TransferShortcutToCache@CAppResolverCacheBuilder@@AEAAJPEAVCCacheInstance@@PEAU?$OFFSET@VCCacheDir@@@@W4ShortcutInfoRootType@@PEBVCCacheShortcut@@@Z @ 0x180157EC4 (-_TransferShortcutToCache@CAppResolverCacheBuilder@@AEAAJPEAVCCacheInstance@@PEAU-$OFFSET@VCCach.c)
 * Callees:
 *     SHParseDarwinIDFromCacheW @ 0x18000B3B0 (SHParseDarwinIDFromCacheW.c)
 *     PathGetLongPathName @ 0x1800AC8B8 (PathGetLongPathName.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800E207C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x1800E2370 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ??1ActivityThreadWatcher@wil@@QEAA@XZ @ 0x180112070 (--1ActivityThreadWatcher@wil@@QEAA@XZ.c)
 *     ?WatchCurrentThread@AppResolverTelemetry@@SA?AVActivityThreadWatcher@wil@@PEBD@Z @ 0x180112BF4 (-WatchCurrentThread@AppResolverTelemetry@@SA-AVActivityThreadWatcher@wil@@PEBD@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18028DF8C (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall CAppResolverLinkParse::GetInstallPathFromDarwinID(LPCWSTR pszStr1, unsigned __int16 **a2)
{
  int v4; // edi
  int v5; // eax
  int v6; // eax
  unsigned __int16 *v7; // rcx
  int v9[18]; // [rsp+20h] [rbp-E0h] BYREF
  LPCWSTR pszPath; // [rsp+68h] [rbp-98h] BYREF
  __int64 v11; // [rsp+70h] [rbp-90h]
  __int64 v12; // [rsp+78h] [rbp-88h]
  _BYTE v13[528]; // [rsp+80h] [rbp-80h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+2B8h] [rbp+1B8h]

  AppResolverTelemetry::WatchCurrentThread(v9, "ARLinkParse_GetInstallPathFromDarwinID");
  wil::ActivityThreadWatcher::~ActivityThreadWatcher((wil::ActivityThreadWatcher *)v9);
  *a2 = 0LL;
  pszPath = 0LL;
  v4 = -2147467259;
  v11 = 0LL;
  v12 = 0LL;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&pszPath);
  v11 = -1LL;
  v12 = -1LL;
  if ( (int)SHParseDarwinIDFromCacheW(pszStr1, (LPWSTR *)&pszPath) >= 0 )
  {
    SHExpandEnvironmentStringsW(pszPath, v13, 260LL);
    v5 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
           &pszPath,
           v13,
           -1LL);
    v4 = v5;
    if ( v5 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x3A3,
        (unsigned int)"shell\\shell32\\appresolverlinkparse.cpp",
        (const char *)(unsigned int)v5,
        v9[0]);
    if ( v4 >= 0 )
    {
      if ( !PathIsNetworkPathW(pszPath) && (int)PathGetLongPathName(pszPath, v13, 260LL) >= 0 )
      {
        v6 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
               &pszPath,
               v13,
               -1LL);
        v4 = v6;
        if ( v6 < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0x3AC,
            (unsigned int)"shell\\shell32\\appresolverlinkparse.cpp",
            (const char *)(unsigned int)v6,
            v9[0]);
      }
      if ( v4 >= 0 )
      {
        v7 = (unsigned __int16 *)pszPath;
        pszPath = 0LL;
        v12 = 0LL;
        v11 = 0LL;
        *a2 = v7;
      }
    }
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&pszPath);
  return (unsigned int)v4;
}
