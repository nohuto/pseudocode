/*
 * XREFs of ?GetSafeSearchSetting@CConnectedSearchShellService@@UEAAJPEAW4SETTINGS_SAFE_SEARCH_LEVEL@@PEAW4SETTINGS_ENFORCEMENT_LEVEL@@@Z @ 0x18020F460
 * Callers:
 *     ?GetSafeSearch@CConnectedSearchShellService@@UEAAJPEAPEAG@Z @ 0x18020F3F0 (-GetSafeSearch@CConnectedSearchShellService@@UEAAJPEAPEAG@Z.c)
 * Callees:
 *     ?_EnsureSettingsInitialized@CConnectedSearchShellService@@AEAAJXZ @ 0x180215B70 (-_EnsureSettingsInitialized@CConnectedSearchShellService@@AEAAJXZ.c)
 *     ?GetSafeSearch@CSettingsManager@@QEAAJPEAW4SETTINGS_SAFE_SEARCH_LEVEL@@PEAW4SETTINGS_ENFORCEMENT_LEVEL@@@Z @ 0x18022BE6C (-GetSafeSearch@CSettingsManager@@QEAAJPEAW4SETTINGS_SAFE_SEARCH_LEVEL@@PEAW4SETTINGS_ENFORCEMENT.c)
 */

__int64 __fastcall CConnectedSearchShellService::GetSafeSearchSetting(
        CConnectedSearchShellService *this,
        SETTINGS_SAFE_SEARCH_LEVEL *pSafeSearchLevel,
        SETTINGS_ENFORCEMENT_LEVEL *pSettingsPolicyLevel)
{
  int SafeSearch; // r8d
  CSettingsManager *v7; // rcx
  SETTINGS_ENFORCEMENT_LEVEL settingsPolicyLevel; // [rsp+30h] [rbp+8h] BYREF

  *pSafeSearchLevel = SAFE_SEARCH_MODERATE;
  if ( pSettingsPolicyLevel )
    *pSettingsPolicyLevel = ENFORCEMENT_DEFAULT;
  SafeSearch = CConnectedSearchShellService::_EnsureSettingsInitialized((CConnectedSearchShellService *)((char *)this - 112));
  if ( SafeSearch >= 0 )
  {
    v7 = *(CSettingsManager **)&this->_fGeoLocationRequestInQueue;
    settingsPolicyLevel = ENFORCEMENT_DEFAULT;
    SafeSearch = CSettingsManager::GetSafeSearch(v7, pSafeSearchLevel, &settingsPolicyLevel);
    if ( SafeSearch >= 0 )
    {
      if ( pSettingsPolicyLevel )
        *pSettingsPolicyLevel = settingsPolicyLevel;
    }
  }
  return (unsigned int)SafeSearch;
}
