/*
 * XREFs of ?IsBrowserReplacementFeaturePresent@@YA_NXZ @ 0x1800F8A54
 * Callers:
 *     ?IsApplicationEligibleForPreLaunch@CApplicationPreLaunch@@AEAAJPEBGPEA_N@Z @ 0x18005C314 (-IsApplicationEligibleForPreLaunch@CApplicationPreLaunch@@AEAAJPEBGPEA_N@Z.c)
 * Callees:
 *     ?__private_IsEnabled@?$Feature@U__WilFeatureTraits_Feature_BrowserReplacement@@@wil@@SA_NW4ReportingKind@2@@Z @ 0x1800F8774 (-__private_IsEnabled@-$Feature@U__WilFeatureTraits_Feature_BrowserReplacement@@@wil@@SA_NW4Repor.c)
 *     ?GetInstalledBrowserChannelInfo@@YA_NW4ChannelId@BrowserChannels@@W4InstallationLevel@2@PEAUInfo@2@@Z @ 0x1800F899C (-GetInstalledBrowserChannelInfo@@YA_NW4ChannelId@BrowserChannels@@W4InstallationLevel@2@PEAUInfo.c)
 */

char __fastcall IsBrowserReplacementFeaturePresent()
{
  char v0; // di
  bool v1; // bl
  BOOL v2; // ecx
  BrowserChannels::InstallationLevel v3; // dl
  BrowserChannels::ChannelId v4; // ecx
  BrowserChannels::Info *v5; // r8
  HKEY hkey; // [rsp+50h] [rbp+8h] BYREF

  if ( RegOpenKeyExW(HKEY_LOCAL_MACHINE, BrowserReplacementInternal::client_state_key_name, 0, 0x20219u, &hkey) )
    return 0;
  v0 = 1;
  v1 = RegGetValueW(hkey, 0LL, BrowserReplacementInternal::browser_replacement_value_name, 0xFFFFu, 0LL, 0LL, 0LL) == 0;
  RegCloseKey(hkey);
  if ( !v1
    || !wil::Feature<__WilFeatureTraits_Feature_BrowserReplacement>::__private_IsEnabled(v2)
    || !GetInstalledBrowserChannelInfo(v4, v3, v5) )
  {
    return 0;
  }
  return v0;
}
