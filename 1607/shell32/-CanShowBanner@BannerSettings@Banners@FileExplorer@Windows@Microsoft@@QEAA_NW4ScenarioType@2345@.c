/*
 * XREFs of ?CanShowBanner@BannerSettings@Banners@FileExplorer@Windows@Microsoft@@QEAA_NW4ScenarioType@2345@PEBG@Z @ 0x18057B6C4
 * Callers:
 *     ?Matches@BannerData@Banners@FileExplorer@Windows@Microsoft@@QEAA_NPEAUISyncRootManager@@PEBG1@Z @ 0x18057D304 (-Matches@BannerData@Banners@FileExplorer@Windows@Microsoft@@QEAA_NPEAUISyncRootManager@@PEBG1@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     ?SHRegGetDWORDWithDefault@@YAXPEAUHKEY__@@PEBG1KPEAK@Z @ 0x18052E908 (-SHRegGetDWORDWithDefault@@YAXPEAUHKEY__@@PEBG1KPEAK@Z.c)
 *     ??$BannerSuppressed@AEAPEBG@BannerTelemetry@@SAXAEAPEBG@Z @ 0x18057A410 (--$BannerSuppressed@AEAPEBG@BannerTelemetry@@SAXAEAPEBG@Z.c)
 *     ?Find@BannerSettings@Banners@FileExplorer@Windows@Microsoft@@AEAAPEAUBannerMetaData@12345@W4ScenarioType@2345@@Z @ 0x18057B90C (-Find@BannerSettings@Banners@FileExplorer@Windows@Microsoft@@AEAAPEAUBannerMetaData@12345@W4Scen.c)
 */

char __fastcall Microsoft::Windows::FileExplorer::Banners::BannerSettings::CanShowBanner(
        _DWORD *a1,
        unsigned int a2,
        const WCHAR *a3)
{
  char v6; // bl
  __int64 v7; // rax
  __int64 v8; // rdi
  time_t v9; // rax
  int v10; // eax
  time_t v11; // rax
  LPCWSTR v13; // [rsp+30h] [rbp-48h] BYREF
  unsigned int v14; // [rsp+38h] [rbp-40h] BYREF

  v13 = a3;
  v6 = 1;
  SHRegGetDWORDWithDefault(
    HKEY_CURRENT_USER,
    L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\BannerSettings",
    L"LastShownScenario",
    0xAu,
    &v14);
  v7 = Microsoft::Windows::FileExplorer::Banners::BannerSettings::Find(a1, a2);
  v8 = v7;
  if ( v7 && v14 == a2 )
  {
    if ( CompareStringOrdinal(*(LPCWCH *)(v7 + 24), -1, a3, -1, 1) == 2 )
    {
      if ( *(_DWORD *)(v8 + 16) < *a1 )
        return v6;
      v9 = time(0LL);
      if ( (double)(int)a1[1] > difftime(v9, *(_QWORD *)(v8 + 8)) )
      {
        v10 = *(_DWORD *)(v8 + 16);
        v6 = 0;
      }
      else
      {
        v10 = 0;
      }
      *(_DWORD *)(v8 + 16) = v10;
    }
    else
    {
      v11 = time(0LL);
      if ( (double)(int)a1[1] < difftime(v11, *(_QWORD *)(v8 + 8)) )
        return v6;
      v6 = 0;
    }
    if ( !v6 )
      BannerTelemetry::BannerSuppressed<unsigned short const * &>(&v13);
  }
  return v6;
}
