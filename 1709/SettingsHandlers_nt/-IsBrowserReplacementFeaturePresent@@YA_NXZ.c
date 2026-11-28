/*
 * XREFs of ?IsBrowserReplacementFeaturePresent@@YA_NXZ @ 0x18001F908
 * Callers:
 *     ?_PackageInExceptionList@CBackgroundAppsAppList@DataModel@SystemSettings@@AEAA_NPEBG@Z @ 0x18009390C (-_PackageInExceptionList@CBackgroundAppsAppList@DataModel@SystemSettings@@AEAA_NPEBG@Z.c)
 * Callees:
 *     ?GetInstalledBrowserChannelInfo@@YA_NW4ChannelId@BrowserChannels@@W4InstallationLevel@2@PEAUInfo@2@@Z @ 0x18001F850 (-GetInstalledBrowserChannelInfo@@YA_NW4ChannelId@BrowserChannels@@W4InstallationLevel@2@PEAUInfo.c)
 *     ?__private_IsEnabled@?$Feature@U__WilFeatureTraits_Feature_BrowserReplacement@@@wil@@SA_NW4ReportingKind@2@@Z @ 0x18001FB04 (-__private_IsEnabled@-$Feature@U__WilFeatureTraits_Feature_BrowserReplacement@@@wil@@SA_NW4Repor.c)
 */

char IsBrowserReplacementFeaturePresent(void)
{
  char v0; // di
  bool v1; // bl
  __int64 v2; // rcx
  HKEY hkey; // [rsp+50h] [rbp+8h] BYREF

  if ( RegOpenKeyExW(
         HKEY_LOCAL_MACHINE,
         L"SOFTWARE\\Microsoft\\EdgeUpdate\\ClientState\\{56EB18F8-B008-4CBD-B6D2-8C97FE7E9062}",
         0,
         0x20219u,
         &hkey) )
  {
    return 0;
  }
  v0 = 1;
  v1 = RegGetValueW(hkey, 0LL, L"BrowserReplacement", 0xFFFFu, 0LL, 0LL, 0LL) == 0;
  RegCloseKey(hkey);
  if ( !v1
    || !(unsigned __int8)wil::Feature<__WilFeatureTraits_Feature_BrowserReplacement>::__private_IsEnabled(v2)
    || !GetInstalledBrowserChannelInfo() )
  {
    return 0;
  }
  return v0;
}
