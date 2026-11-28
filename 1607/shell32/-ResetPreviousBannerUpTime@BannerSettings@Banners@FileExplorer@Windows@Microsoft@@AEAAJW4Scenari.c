/*
 * XREFs of ?ResetPreviousBannerUpTime@BannerSettings@Banners@FileExplorer@Windows@Microsoft@@AEAAJW4ScenarioType@2345@PEBG@Z @ 0x18057DD34
 * Callers:
 *     ?OnBannerShow@BannerSettings@Banners@FileExplorer@Windows@Microsoft@@QEAAJW4ScenarioType@2345@PEBG@Z @ 0x18057D6EC (-OnBannerShow@BannerSettings@Banners@FileExplorer@Windows@Microsoft@@QEAAJW4ScenarioType@2345@PE.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C70C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     ?SHRegGetDWORDWithDefault@@YAXPEAUHKEY__@@PEBG1KPEAK@Z @ 0x18052E908 (-SHRegGetDWORDWithDefault@@YAXPEAUHKEY__@@PEBG1KPEAK@Z.c)
 *     ?Find@BannerSettings@Banners@FileExplorer@Windows@Microsoft@@AEAAPEAUBannerMetaData@12345@W4ScenarioType@2345@@Z @ 0x18057B90C (-Find@BannerSettings@Banners@FileExplorer@Windows@Microsoft@@AEAAPEAUBannerMetaData@12345@W4Scen.c)
 *     ?Persist@BannerSettings@Banners@FileExplorer@Windows@Microsoft@@AEBAJPEAUBannerMetaData@12345@_N@Z @ 0x18057D8E4 (-Persist@BannerSettings@Banners@FileExplorer@Windows@Microsoft@@AEBAJPEAUBannerMetaData@12345@_N.c)
 */

__int64 __fastcall Microsoft::Windows::FileExplorer::Banners::BannerSettings::ResetPreviousBannerUpTime(
        __int64 a1,
        int a2,
        const WCHAR *a3)
{
  LPCWCH *v7; // rax
  int v8; // edx
  Microsoft::Windows::FileExplorer::Banners::BannerSettings *v9; // rcx
  LPCWCH *v10; // rbx
  unsigned int v11; // ebx
  __int64 v12; // rdx
  __int64 v13; // r9
  int v14; // eax
  int v15; // [rsp+30h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  SHRegGetDWORDWithDefault(
    HKEY_CURRENT_USER,
    L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\BannerSettings",
    L"LastShownScenario",
    0xAu,
    (unsigned int *)&v15);
  if ( v15 == 10 )
    return 1LL;
  v7 = (LPCWCH *)Microsoft::Windows::FileExplorer::Banners::BannerSettings::Find(a1, v15);
  v10 = v7;
  if ( !v7 )
  {
    v11 = -2147418113;
    v12 = 1052LL;
    v13 = 2147549183LL;
LABEL_5:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v12,
      (__int64)"shell\\shell32\\banners\\datamodel.cpp",
      (const char *)v13);
    return v11;
  }
  if ( v8 != a2 || CompareStringOrdinal(v7[3], -1, a3, -1, 1) != 2 )
  {
    *((_DWORD *)v10 + 4) = 0;
    v14 = Microsoft::Windows::FileExplorer::Banners::BannerSettings::Persist(v9, (const BYTE *)v10, 1);
    v11 = v14;
    if ( v14 < 0 )
    {
      v13 = (unsigned int)v14;
      v12 = 1057LL;
      goto LABEL_5;
    }
  }
  return 0LL;
}
