/*
 * XREFs of ?ResetPreviousBannerUpTime@BannerSettings@Banners@FileExplorer@Windows@Microsoft@@AEAAJW4ScenarioType@2345@PEBG@Z @ 0x1804D6F30
 * Callers:
 *     ?OnBannerShow@BannerSettings@Banners@FileExplorer@Windows@Microsoft@@QEAAJW4ScenarioType@2345@PEBG@Z @ 0x1804D6824 (-OnBannerShow@BannerSettings@Banners@FileExplorer@Windows@Microsoft@@QEAAJW4ScenarioType@2345@PE.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008428C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008BBB4 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z @ 0x1800AF824 (-SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     ?Find@BannerSettings@Banners@FileExplorer@Windows@Microsoft@@AEAAPEAUBannerMetaData@12345@W4ScenarioType@2345@@Z @ 0x1804D4180 (-Find@BannerSettings@Banners@FileExplorer@Windows@Microsoft@@AEAAPEAUBannerMetaData@12345@W4Scen.c)
 *     ?Persist@BannerSettings@Banners@FileExplorer@Windows@Microsoft@@AEBAJPEAUBannerMetaData@12345@_N@Z @ 0x1804D6A14 (-Persist@BannerSettings@Banners@FileExplorer@Windows@Microsoft@@AEBAJPEAUBannerMetaData@12345@_N.c)
 */

__int64 __fastcall Microsoft::Windows::FileExplorer::Banners::BannerSettings::ResetPreviousBannerUpTime(
        __int64 a1,
        int a2,
        const WCHAR *a3)
{
  LSTATUS DWORD; // eax
  unsigned int v7; // edx
  LPCWCH *v9; // rax
  int v10; // edx
  Microsoft::Windows::FileExplorer::Banners::BannerSettings *v11; // rcx
  LPCWCH *v12; // rbx
  unsigned int v13; // ebx
  int v14; // eax
  unsigned int v15; // [rsp+30h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  DWORD = SHRegGetDWORD(
            HKEY_CURRENT_USER,
            L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\BannerSettings",
            L"LastShownScenario",
            &v15);
  v7 = v15;
  if ( DWORD < 0 )
    v7 = 11;
  if ( v7 == 11 )
    return 1LL;
  v9 = (LPCWCH *)Microsoft::Windows::FileExplorer::Banners::BannerSettings::Find(a1, v7);
  v12 = v9;
  if ( !v9 )
  {
    v13 = -2147418113;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x4F2,
      (__int64)"shell\\shell32\\banners\\datamodel.cpp",
      (const char *)0x8000FFFFLL);
    return v13;
  }
  if ( v10 != a2 || CompareStringOrdinal(v9[3], -1, a3, -1, 1) != 2 )
  {
    *((_DWORD *)v12 + 4) = 0;
    v14 = Microsoft::Windows::FileExplorer::Banners::BannerSettings::Persist(v11, (const BYTE *)v12, 1);
    v13 = v14;
    if ( v14 < 0 )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        (void *)0x4F7,
        (__int64)"shell\\shell32\\banners\\datamodel.cpp",
        (const char *)(unsigned int)v14);
      return v13;
    }
  }
  return 0LL;
}
