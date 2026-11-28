/*
 * XREFs of ?GetShareSearchHistorySetting@CConnectedSearchShellService@@UEAAJPEAHPEAW4SETTINGS_ENFORCEMENT_LEVEL@@@Z @ 0x18020F7F0
 * Callers:
 *     ?DeleteSearchHistory@CConnectedSearchShellService@@UEAAJXZ @ 0x18020E570 (-DeleteSearchHistory@CConnectedSearchShellService@@UEAAJXZ.c)
 *     ?EnsureMicrosoftAccount@CConnectedSearchShellService@@UEAAJXZ @ 0x18020E820 (-EnsureMicrosoftAccount@CConnectedSearchShellService@@UEAAJXZ.c)
 *     ?ShouldAddPrivacyHeader@CConnectedSearchShellService@@UEAAJPEAH@Z @ 0x180214CB0 (-ShouldAddPrivacyHeader@CConnectedSearchShellService@@UEAAJPEAH@Z.c)
 * Callees:
 *     ?_EnsureSettingsInitialized@CConnectedSearchShellService@@AEAAJXZ @ 0x180215B70 (-_EnsureSettingsInitialized@CConnectedSearchShellService@@AEAAJXZ.c)
 *     ?GetShareHistory@CSettingsManager@@QEAAJPEA_NPEAW4SETTINGS_ENFORCEMENT_LEVEL@@@Z @ 0x18022BFCC (-GetShareHistory@CSettingsManager@@QEAAJPEA_NPEAW4SETTINGS_ENFORCEMENT_LEVEL@@@Z.c)
 */

__int64 __fastcall CConnectedSearchShellService::GetShareSearchHistorySetting(
        CConnectedSearchShellService *this,
        int *pfShareSearchHistory,
        SETTINGS_ENFORCEMENT_LEVEL *pSettingsPolicyLevel)
{
  CSettingsManager *v6; // rcx
  SETTINGS_SEARCH_PRIVACY_LEVEL searchPrivacyGroupPolicy[10]; // [rsp+20h] [rbp-28h] BYREF
  bool fShareHistory; // [rsp+58h] [rbp+10h] BYREF
  SETTINGS_ENFORCEMENT_LEVEL settingsPolicyLevel; // [rsp+60h] [rbp+18h] BYREF
  unsigned int cbSettingsSearchPrivacyLevel; // [rsp+68h] [rbp+20h] BYREF

  *pfShareSearchHistory = 0;
  if ( pSettingsPolicyLevel )
    *pSettingsPolicyLevel = ENFORCEMENT_DEFAULT;
  cbSettingsSearchPrivacyLevel = 4;
  if ( (int)SHWindowsPolicyGetValue(
              &POLID_ConnectedSearchPrivacy,
              searchPrivacyGroupPolicy,
              &cbSettingsSearchPrivacyLevel) >= 0
    && searchPrivacyGroupPolicy[0] )
  {
    *pfShareSearchHistory = searchPrivacyGroupPolicy[0] != SEARCH_PRIVACY_LEVEL_SHARE_NONE;
    if ( pSettingsPolicyLevel )
      *pSettingsPolicyLevel = ENFORCEMENT_GROUPPOLICY;
  }
  else if ( CConnectedSearchShellService::_EnsureSettingsInitialized((CConnectedSearchShellService *)((char *)this - 112)) >= 0 )
  {
    v6 = *(CSettingsManager **)&this->_fGeoLocationRequestInQueue;
    settingsPolicyLevel = ENFORCEMENT_DEFAULT;
    if ( CSettingsManager::GetShareHistory(v6, &fShareHistory, &settingsPolicyLevel) >= 0 )
    {
      *pfShareSearchHistory = fShareHistory;
      if ( pSettingsPolicyLevel )
        *pSettingsPolicyLevel = settingsPolicyLevel;
    }
  }
  return 0LL;
}
