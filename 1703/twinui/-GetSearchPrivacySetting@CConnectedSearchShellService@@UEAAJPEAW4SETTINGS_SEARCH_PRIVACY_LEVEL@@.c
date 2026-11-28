/*
 * XREFs of ?GetSearchPrivacySetting@CConnectedSearchShellService@@UEAAJPEAW4SETTINGS_SEARCH_PRIVACY_LEVEL@@PEAW4SETTINGS_ENFORCEMENT_LEVEL@@@Z @ 0x18020F710
 * Callers:
 *     <none>
 * Callees:
 *     ?_EnsureSettingsInitialized@CConnectedSearchShellService@@AEAAJXZ @ 0x180215B70 (-_EnsureSettingsInitialized@CConnectedSearchShellService@@AEAAJXZ.c)
 *     ?GetLocationAwareness@CSettingsManager@@QEAAJPEA_NPEAW4SETTINGS_ENFORCEMENT_LEVEL@@@Z @ 0x18022BDA0 (-GetLocationAwareness@CSettingsManager@@QEAAJPEA_NPEAW4SETTINGS_ENFORCEMENT_LEVEL@@@Z.c)
 *     ?GetShareHistory@CSettingsManager@@QEAAJPEA_NPEAW4SETTINGS_ENFORCEMENT_LEVEL@@@Z @ 0x18022BFCC (-GetShareHistory@CSettingsManager@@QEAAJPEA_NPEAW4SETTINGS_ENFORCEMENT_LEVEL@@@Z.c)
 */

__int64 __fastcall CConnectedSearchShellService::GetSearchPrivacySetting(
        CConnectedSearchShellService *this,
        SETTINGS_SEARCH_PRIVACY_LEVEL *pSearchPrivacyLevel,
        SETTINGS_ENFORCEMENT_LEVEL *pSettingsPolicyLevel)
{
  int ShareHistory; // edi
  SETTINGS_ENFORCEMENT_LEVEL v7; // eax
  unsigned int cbSettingsSearchPrivacyLevel; // [rsp+20h] [rbp-10h] BYREF
  SETTINGS_SEARCH_PRIVACY_LEVEL searchPrivacyGroupPolicy; // [rsp+24h] [rbp-Ch] BYREF
  SETTINGS_ENFORCEMENT_LEVEL locationAwarenessEnforcementLevel; // [rsp+28h] [rbp-8h] BYREF
  bool fShareHistory; // [rsp+68h] [rbp+38h] BYREF
  bool fLocationAwareness; // [rsp+70h] [rbp+40h] BYREF
  SETTINGS_ENFORCEMENT_LEVEL shareHistoryEnforcementLevel; // [rsp+78h] [rbp+48h] BYREF

  *pSearchPrivacyLevel = SEARCH_PRIVACY_LEVEL_SHARE_ALL;
  if ( pSettingsPolicyLevel )
    *pSettingsPolicyLevel = ENFORCEMENT_DEFAULT;
  cbSettingsSearchPrivacyLevel = 4;
  ShareHistory = 0;
  if ( (int)SHWindowsPolicyGetValue(
              &POLID_ConnectedSearchPrivacy,
              &searchPrivacyGroupPolicy,
              &cbSettingsSearchPrivacyLevel) >= 0
    && searchPrivacyGroupPolicy )
  {
    *pSearchPrivacyLevel = searchPrivacyGroupPolicy;
    if ( pSettingsPolicyLevel )
      *pSettingsPolicyLevel = ENFORCEMENT_GROUPPOLICY;
  }
  else
  {
    ShareHistory = CConnectedSearchShellService::_EnsureSettingsInitialized((CConnectedSearchShellService *)((char *)this - 112));
    if ( ShareHistory >= 0 )
    {
      ShareHistory = CSettingsManager::GetShareHistory(
                       *(CSettingsManager **)&this->_fGeoLocationRequestInQueue,
                       &fShareHistory,
                       &shareHistoryEnforcementLevel);
      if ( ShareHistory >= 0 )
      {
        ShareHistory = CSettingsManager::GetLocationAwareness(
                         *(CSettingsManager **)&this->_fGeoLocationRequestInQueue,
                         &fLocationAwareness,
                         &locationAwarenessEnforcementLevel);
        if ( ShareHistory >= 0 )
        {
          *pSearchPrivacyLevel = fShareHistory ? 2 - fLocationAwareness : SEARCH_PRIVACY_LEVEL_SHARE_NONE;
          if ( pSettingsPolicyLevel )
          {
            v7 = locationAwarenessEnforcementLevel;
            if ( shareHistoryEnforcementLevel > locationAwarenessEnforcementLevel )
              v7 = shareHistoryEnforcementLevel;
            *pSettingsPolicyLevel = v7;
          }
        }
      }
    }
  }
  return (unsigned int)ShareHistory;
}
