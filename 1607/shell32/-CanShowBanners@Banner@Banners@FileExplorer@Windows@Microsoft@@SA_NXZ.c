/*
 * XREFs of ?CanShowBanners@Banner@Banners@FileExplorer@Windows@Microsoft@@SA_NXZ @ 0x18003E8F8
 * Callers:
 *     ?LayoutInitialized@BannerContainer@Banners@FileExplorer@Windows@Microsoft@@UEAAJXZ @ 0x180122390 (-LayoutInitialized@BannerContainer@Banners@FileExplorer@Windows@Microsoft@@UEAAJXZ.c)
 * Callees:
 *     ?lock_exclusive@srwlock@wil@@QEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@2@XZ @ 0x18003B1B0 (-lock_exclusive@srwlock@wil@@QEAA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL.c)
 *     ?ReportUsageToService@details@wil@@YAXIAEATFeaturePropertyCache@12@_NW4ReportingKind@2@_K@Z @ 0x18003C3A4 (-ReportUsageToService@details@wil@@YAXIAEATFeaturePropertyCache@12@_NW4ReportingKind@2@_K@Z.c)
 *     ?IsFileExplorerBannersEnabled@@YA_NXZ @ 0x18003D7F4 (-IsFileExplorerBannersEnabled@@YA_NXZ.c)
 *     ??$ShowBanners@AEA_N@FileExplorerTelemetry@@SAXAEA_N@Z @ 0x180578FD8 (--$ShowBanners@AEA_N@FileExplorerTelemetry@@SAXAEA_N@Z.c)
 */

bool Microsoft::Windows::FileExplorer::Banners::Banner::CanShowBanners(void)
{
  bool v0; // di
  __int64 v1; // r8
  PSRWLOCK SRWLock; // [rsp+40h] [rbp+8h] BYREF

  v0 = IsFileExplorerBannersEnabled();
  if ( Microsoft::Windows::FileExplorer::Banners::Banner::s_isEnabled != v0 )
  {
    wil::srwlock::lock_exclusive(
      &Microsoft::Windows::FileExplorer::Banners::Banner::s_srwLockShowBannersEnabled,
      &SRWLock);
    Microsoft::Windows::FileExplorer::Banners::Banner::s_isEnabled = v0;
    FileExplorerTelemetry::ShowBanners<bool &>();
    if ( SRWLock )
      ReleaseSRWLockExclusive(SRWLock);
  }
  LOBYTE(v1) = 1;
  wil::details::ReportUsageToService(
    682246LL,
    (__int64)&`wil::Feature<__WilFeatureTraits_Feature_Banners>::GetFeaturePropertyCache'::`2'::data,
    v1,
    3);
  return Microsoft::Windows::FileExplorer::Banners::Banner::s_isEnabled;
}
