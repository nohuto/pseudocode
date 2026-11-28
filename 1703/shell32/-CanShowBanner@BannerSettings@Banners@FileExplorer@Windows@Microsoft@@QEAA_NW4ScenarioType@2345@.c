/*
 * XREFs of ?CanShowBanner@BannerSettings@Banners@FileExplorer@Windows@Microsoft@@QEAA_NW4ScenarioType@2345@PEBG@Z @ 0x1804D34EC
 * Callers:
 *     ?Matches@BannerData@Banners@FileExplorer@Windows@Microsoft@@QEAA_NPEAUISyncRootManager@@PEBG1@Z @ 0x1804D5538 (-Matches@BannerData@Banners@FileExplorer@Windows@Microsoft@@QEAA_NPEAUISyncRootManager@@PEBG1@Z.c)
 * Callees:
 *     ?SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z @ 0x180093698 (-SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     ??$BannerSuppressed@AEAPEBGAEAW4ScenarioType@Banners@FileExplorer@Windows@Microsoft@@I@BannerTelemetry@@SAXAEAPEBGAEAW4ScenarioType@Banners@FileExplorer@Windows@Microsoft@@$$QEAI@Z @ 0x1804D23C8 (--$BannerSuppressed@AEAPEBGAEAW4ScenarioType@Banners@FileExplorer@Windows@Microsoft@@I@BannerTel.c)
 *     ?Find@BannerSettings@Banners@FileExplorer@Windows@Microsoft@@AEAAPEAUBannerMetaData@12345@W4ScenarioType@2345@@Z @ 0x1804D36A0 (-Find@BannerSettings@Banners@FileExplorer@Windows@Microsoft@@AEAAPEAUBannerMetaData@12345@W4Scen.c)
 */

char __fastcall Microsoft::Windows::FileExplorer::Banners::BannerSettings::CanShowBanner(
        _DWORD *a1,
        unsigned int a2,
        const WCHAR *a3)
{
  char v6; // bl
  __int64 v7; // rax
  int v8; // r10d
  __int64 v9; // rdi
  time_t v10; // rax
  int v11; // eax
  time_t v12; // rax
  LPCWSTR v14; // [rsp+30h] [rbp-48h] BYREF
  unsigned int v15; // [rsp+38h] [rbp-40h] BYREF
  unsigned int v16; // [rsp+40h] [rbp-38h] BYREF

  v16 = a2;
  v14 = a3;
  v6 = 1;
  SHRegGetDWORD(
    HKEY_CURRENT_USER,
    L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\BannerSettings",
    L"LastShownScenario",
    &v15);
  v7 = Microsoft::Windows::FileExplorer::Banners::BannerSettings::Find(a1, a2);
  v9 = v7;
  if ( v7 && v8 == a2 )
  {
    if ( CompareStringOrdinal(*(LPCWCH *)(v7 + 24), -1, a3, -1, 1) == 2 )
    {
      if ( *(_DWORD *)(v9 + 16) < *a1 )
        return v6;
      v10 = time(0LL);
      if ( (double)(int)a1[1] > difftime(v10, *(_QWORD *)(v9 + 8)) )
      {
        v11 = *(_DWORD *)(v9 + 16);
        v6 = 0;
      }
      else
      {
        v11 = 0;
      }
      *(_DWORD *)(v9 + 16) = v11;
    }
    else
    {
      v12 = time(0LL);
      if ( (double)(int)a1[1] < difftime(v12, *(_QWORD *)(v9 + 8)) )
        return v6;
      v6 = 0;
    }
    if ( !v6 )
    {
      v15 = 0;
      BannerTelemetry::BannerSuppressed<unsigned short const * &,enum Microsoft::Windows::FileExplorer::Banners::ScenarioType &,unsigned int>(
        &v14,
        (int *)&v16,
        (__int64)&v15);
    }
  }
  return v6;
}
