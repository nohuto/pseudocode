/*
 * XREFs of ?Find@BannerSettings@Banners@FileExplorer@Windows@Microsoft@@AEAAPEAUBannerMetaData@12345@W4ScenarioType@2345@@Z @ 0x1804D36A0
 * Callers:
 *     ?CanShowBanner@BannerSettings@Banners@FileExplorer@Windows@Microsoft@@QEAA_NW4ScenarioType@2345@PEBG@Z @ 0x1804D34EC (-CanShowBanner@BannerSettings@Banners@FileExplorer@Windows@Microsoft@@QEAA_NW4ScenarioType@2345@.c)
 *     ?OnBannerHide@BannerSettings@Banners@FileExplorer@Windows@Microsoft@@QEAAJW4ScenarioType@2345@PEBG_N@Z @ 0x1804D5BF8 (-OnBannerHide@BannerSettings@Banners@FileExplorer@Windows@Microsoft@@QEAAJW4ScenarioType@2345@PE.c)
 *     ?OnBannerShow@BannerSettings@Banners@FileExplorer@Windows@Microsoft@@QEAAJW4ScenarioType@2345@PEBG@Z @ 0x1804D5C94 (-OnBannerShow@BannerSettings@Banners@FileExplorer@Windows@Microsoft@@QEAAJW4ScenarioType@2345@PE.c)
 *     ?ResetPreviousBannerUpTime@BannerSettings@Banners@FileExplorer@Windows@Microsoft@@AEAAJW4ScenarioType@2345@PEBG@Z @ 0x1804D63D4 (-ResetPreviousBannerUpTime@BannerSettings@Banners@FileExplorer@Windows@Microsoft@@AEAAJW4Scenari.c)
 * Callees:
 *     <none>
 */

_DWORD *__fastcall Microsoft::Windows::FileExplorer::Banners::BannerSettings::Find(__int64 a1, int a2)
{
  __int64 v2; // r9
  _DWORD *v3; // r8
  _DWORD *v4; // rcx

  v2 = 0LL;
  v3 = *(_DWORD **)(a1 + 16);
  v4 = &v3[12 * *(_QWORD *)(a1 + 24)];
  while ( v3 != v4 )
  {
    if ( *v3 == a2 )
      return v3;
    v3 += 12;
  }
  return (_DWORD *)v2;
}
