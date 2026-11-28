/*
 * XREFs of ?GetSearchOnMeteredConnectionSetting@CConnectedSearchShellService@@UEAAJPEAHPEAW4SETTINGS_ENFORCEMENT_LEVEL@@@Z @ 0x18020F690
 * Callers:
 *     ?WebBlockedByPolicy@CConnectedSearchShellService@@UEAAJPEAH@Z @ 0x1802150D0 (-WebBlockedByPolicy@CConnectedSearchShellService@@UEAAJPEAH@Z.c)
 * Callees:
 *     ?_EnsureSettingsInitialized@CConnectedSearchShellService@@AEAAJXZ @ 0x180215B70 (-_EnsureSettingsInitialized@CConnectedSearchShellService@@AEAAJXZ.c)
 *     ?GetSearchOnMeteredConnection@CSettingsManager@@QEAAJPEA_NPEAW4SETTINGS_ENFORCEMENT_LEVEL@@@Z @ 0x18022BEF8 (-GetSearchOnMeteredConnection@CSettingsManager@@QEAAJPEA_NPEAW4SETTINGS_ENFORCEMENT_LEVEL@@@Z.c)
 */

__int64 __fastcall CConnectedSearchShellService::GetSearchOnMeteredConnectionSetting(
        CConnectedSearchShellService *this,
        int *pfSearchOnMeteredConnection,
        SETTINGS_ENFORCEMENT_LEVEL *pSettingsPolicyLevel)
{
  int SearchOnMeteredConnection; // r8d
  CSettingsManager *v7; // rcx
  bool fSearchOnMeteredConnection; // [rsp+30h] [rbp+8h] BYREF
  SETTINGS_ENFORCEMENT_LEVEL settingsPolicyLevel; // [rsp+38h] [rbp+10h] BYREF

  *pfSearchOnMeteredConnection = 0;
  if ( pSettingsPolicyLevel )
    *pSettingsPolicyLevel = ENFORCEMENT_DEFAULT;
  SearchOnMeteredConnection = CConnectedSearchShellService::_EnsureSettingsInitialized((CConnectedSearchShellService *)((char *)this - 112));
  if ( SearchOnMeteredConnection >= 0 )
  {
    v7 = *(CSettingsManager **)&this->_fGeoLocationRequestInQueue;
    settingsPolicyLevel = ENFORCEMENT_DEFAULT;
    SearchOnMeteredConnection = CSettingsManager::GetSearchOnMeteredConnection(
                                  v7,
                                  &fSearchOnMeteredConnection,
                                  &settingsPolicyLevel);
    if ( SearchOnMeteredConnection >= 0 )
    {
      *pfSearchOnMeteredConnection = fSearchOnMeteredConnection;
      if ( pSettingsPolicyLevel )
        *pSettingsPolicyLevel = settingsPolicyLevel;
    }
  }
  return (unsigned int)SearchOnMeteredConnection;
}
