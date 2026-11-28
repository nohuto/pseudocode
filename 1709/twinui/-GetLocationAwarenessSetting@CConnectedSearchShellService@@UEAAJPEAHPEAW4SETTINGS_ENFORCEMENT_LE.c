/*
 * XREFs of ?GetLocationAwarenessSetting@CConnectedSearchShellService@@UEAAJPEAHPEAW4SETTINGS_ENFORCEMENT_LEVEL@@@Z @ 0x1801F1660
 * Callers:
 *     _lambda_ee2cfad29c66238ec258742ccfc1eb30_::operator() @ 0x1801EFC24 (_lambda_ee2cfad29c66238ec258742ccfc1eb30_--operator().c)
 *     ?GetGeoLocationHeader@CConnectedSearchShellService@@UEAAJPEAPEAG@Z @ 0x1801F11B0 (-GetGeoLocationHeader@CConnectedSearchShellService@@UEAAJPEAPEAG@Z.c)
 * Callees:
 *     ?_EnsureSettingsInitialized@CConnectedSearchShellService@@AEAAJXZ @ 0x1801F8188 (-_EnsureSettingsInitialized@CConnectedSearchShellService@@AEAAJXZ.c)
 *     ?GetLocationAwareness@CSettingsManager@@QEAAJPEA_NPEAW4SETTINGS_ENFORCEMENT_LEVEL@@@Z @ 0x18020F0E8 (-GetLocationAwareness@CSettingsManager@@QEAAJPEA_NPEAW4SETTINGS_ENFORCEMENT_LEVEL@@@Z.c)
 */

__int64 __fastcall CConnectedSearchShellService::GetLocationAwarenessSetting(
        CConnectedSearchShellService *this,
        int *pfLocationAwareness,
        SETTINGS_ENFORCEMENT_LEVEL *pSettingsPolicyLevel)
{
  int LocationAwareness; // edi
  CSettingsManager *v7; // rcx
  SETTINGS_SEARCH_PRIVACY_LEVEL searchPrivacyGroupPolicy[10]; // [rsp+20h] [rbp-28h] BYREF
  bool fLocationAwareness; // [rsp+58h] [rbp+10h] BYREF
  SETTINGS_ENFORCEMENT_LEVEL settingsPolicyLevel; // [rsp+60h] [rbp+18h] BYREF
  unsigned int cbSettingsSearchPrivacyLevel; // [rsp+68h] [rbp+20h] BYREF

  *pfLocationAwareness = 1;
  if ( pSettingsPolicyLevel )
    *pSettingsPolicyLevel = ENFORCEMENT_DEFAULT;
  cbSettingsSearchPrivacyLevel = 4;
  LocationAwareness = 0;
  if ( (int)SHWindowsPolicyGetValue(
              &POLID_ConnectedSearchPrivacy,
              searchPrivacyGroupPolicy,
              &cbSettingsSearchPrivacyLevel) >= 0
    && searchPrivacyGroupPolicy[0] )
  {
    *pfLocationAwareness = searchPrivacyGroupPolicy[0] == SEARCH_PRIVACY_LEVEL_SHARE_ALL;
    if ( pSettingsPolicyLevel )
      *pSettingsPolicyLevel = ENFORCEMENT_GROUPPOLICY;
  }
  else
  {
    LocationAwareness = CConnectedSearchShellService::_EnsureSettingsInitialized((CConnectedSearchShellService *)((char *)this - 136));
    if ( LocationAwareness >= 0 )
    {
      v7 = *(CSettingsManager **)&this->_fAuthInitialized;
      settingsPolicyLevel = ENFORCEMENT_DEFAULT;
      LocationAwareness = CSettingsManager::GetLocationAwareness(v7, &fLocationAwareness, &settingsPolicyLevel);
      if ( LocationAwareness >= 0 )
      {
        *pfLocationAwareness = fLocationAwareness;
        if ( pSettingsPolicyLevel )
          *pSettingsPolicyLevel = settingsPolicyLevel;
      }
    }
  }
  return (unsigned int)LocationAwareness;
}
