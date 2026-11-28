/*
 * XREFs of ?Persist@BannerSettings@Banners@FileExplorer@Windows@Microsoft@@AEBAJPEAUBannerMetaData@12345@_N@Z @ 0x18057D8E4
 * Callers:
 *     ?OnBannerHide@BannerSettings@Banners@FileExplorer@Windows@Microsoft@@QEAAJW4ScenarioType@2345@PEBG_N@Z @ 0x18057D65C (-OnBannerHide@BannerSettings@Banners@FileExplorer@Windows@Microsoft@@QEAAJW4ScenarioType@2345@PE.c)
 *     ?OnBannerShow@BannerSettings@Banners@FileExplorer@Windows@Microsoft@@QEAAJW4ScenarioType@2345@PEBG@Z @ 0x18057D6EC (-OnBannerShow@BannerSettings@Banners@FileExplorer@Windows@Microsoft@@QEAAJW4ScenarioType@2345@PE.c)
 *     ?ResetPreviousBannerUpTime@BannerSettings@Banners@FileExplorer@Windows@Microsoft@@AEAAJW4ScenarioType@2345@PEBG@Z @ 0x18057DD34 (-ResetPreviousBannerUpTime@BannerSettings@Banners@FileExplorer@Windows@Microsoft@@AEAAJW4Scenari.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C70C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x18003F344 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ??I?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAUHKEY__@@XZ @ 0x1800A45FC (--I-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@Y.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180105354 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?InitializeFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ @ 0x18010547C (-InitializeFormat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJ.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 */

__int64 __fastcall Microsoft::Windows::FileExplorer::Banners::BannerSettings::Persist(
        Microsoft::Windows::FileExplorer::Banners::BannerSettings *this,
        const BYTE *a2,
        char a3)
{
  __int64 v3; // r9
  int v6; // eax
  unsigned int v7; // ebx
  HKEY *phkResult; // rax
  unsigned int Key; // eax
  __int64 v10; // rdx
  const BYTE *v11; // rcx
  __int64 v12; // rax
  HKEY *v13; // rax
  unsigned int v14; // eax
  __int64 v15; // rdx
  HKEY hKey; // [rsp+50h] [rbp+7h] BYREF
  HKEY v18; // [rsp+58h] [rbp+Fh] BYREF
  BYTE Data[8]; // [rsp+60h] [rbp+17h] BYREF
  LPCWSTR lpSubKey[3]; // [rsp+68h] [rbp+1Fh] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+5Fh]

  v3 = *(unsigned int *)a2;
  memset(lpSubKey, 0, sizeof(lpSubKey));
  v6 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
         (__int64)lpSubKey,
         (__int64)L"%s\\%d",
         L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\BannerSettings",
         v3);
  v7 = v6;
  if ( v6 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x42A,
      (__int64)"shell\\shell32\\banners\\datamodel.cpp",
      (const char *)(unsigned int)v6);
    goto LABEL_26;
  }
  hKey = 0LL;
  phkResult = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,0,std::nullptr_t>>>::operator&(&hKey);
  Key = RegCreateKeyExW(HKEY_CURRENT_USER, lpSubKey[0], 0, 0LL, 0, 0x20006u, 0LL, phkResult, 0LL);
  if ( Key )
  {
    v10 = 1069LL;
LABEL_14:
    v7 = wil::details::in1diag3::Return_Win32(
           retaddr,
           (void *)v10,
           (__int64)"shell\\shell32\\banners\\datamodel.cpp",
           (const char *)Key);
    goto LABEL_24;
  }
  Key = RegSetValueExW(hKey, L"Uptime", 0, 4u, a2 + 16, 4u);
  if ( Key )
  {
    v10 = 1071LL;
    goto LABEL_14;
  }
  if ( !a3 )
  {
    v11 = (const BYTE *)*((_QWORD *)a2 + 3);
    v12 = -1LL;
    do
      ++v12;
    while ( *(_WORD *)&v11[2 * v12] );
    Key = RegSetValueExW(hKey, L"BannerId", 0, 1u, v11, 2 * v12 + 2);
    if ( Key )
    {
      v10 = 1076LL;
      goto LABEL_14;
    }
    Key = RegSetValueExW(hKey, L"LastShownTime", 0, 3u, a2 + 8, 8u);
    if ( Key )
    {
      v10 = 1078LL;
      goto LABEL_14;
    }
    v18 = 0LL;
    v13 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,0,std::nullptr_t>>>::operator&(&v18);
    v14 = RegCreateKeyExW(
            HKEY_CURRENT_USER,
            L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\BannerSettings",
            0,
            0LL,
            0,
            0x20006u,
            0LL,
            v13,
            0LL);
    if ( v14 )
    {
      v15 = 1081LL;
      goto LABEL_19;
    }
    *(_DWORD *)Data = *(_DWORD *)a2;
    v14 = RegSetValueExW(v18, L"LastShownScenario", 0, 4u, Data, 4u);
    if ( v14 )
    {
      v15 = 1084LL;
LABEL_19:
      v7 = wil::details::in1diag3::Return_Win32(
             retaddr,
             (void *)v15,
             (__int64)"shell\\shell32\\banners\\datamodel.cpp",
             (const char *)v14);
      if ( v18 )
        RegCloseKey(v18);
      goto LABEL_24;
    }
    if ( v18 )
      RegCloseKey(v18);
  }
  v7 = 0;
LABEL_24:
  if ( hKey )
    RegCloseKey(hKey);
LABEL_26:
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)lpSubKey);
  return v7;
}
