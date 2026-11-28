/*
 * XREFs of ?SetSafeSearchSetting@CConnectedSearchShellService@@UEAAJW4SETTINGS_SAFE_SEARCH_LEVEL@@@Z @ 0x1802148F0
 * Callers:
 *     <none>
 * Callees:
 *     ?_EnsureSettingsInitialized@CConnectedSearchShellService@@AEAAJXZ @ 0x180215B70 (-_EnsureSettingsInitialized@CConnectedSearchShellService@@AEAAJXZ.c)
 *     ?_NotifyChangeEventHandlers@CConnectedSearchShellService@@AEAAXW4SETTING_CHANGE_EVENT_TYPE@@K@Z @ 0x180216504 (-_NotifyChangeEventHandlers@CConnectedSearchShellService@@AEAAXW4SETTING_CHANGE_EVENT_TYPE@@K@Z.c)
 *     ?SetSafeSearch@CSettingsManager@@QEAAJW4SETTINGS_SAFE_SEARCH_LEVEL@@@Z @ 0x18022C754 (-SetSafeSearch@CSettingsManager@@QEAAJW4SETTINGS_SAFE_SEARCH_LEVEL@@@Z.c)
 */

__int64 __fastcall CConnectedSearchShellService::SetSafeSearchSetting(
        CConnectedSearchShellService *this,
        unsigned __int32 SafeSearchLevel)
{
  int v4; // ebx

  v4 = CConnectedSearchShellService::_EnsureSettingsInitialized((CConnectedSearchShellService *)((char *)this - 112));
  if ( v4 >= 0 )
  {
    v4 = CSettingsManager::SetSafeSearch(
           *(CSettingsManager **)&this->_fGeoLocationRequestInQueue,
           (SETTINGS_SAFE_SEARCH_LEVEL)SafeSearchLevel);
    if ( v4 >= 0 )
      CConnectedSearchShellService::_NotifyChangeEventHandlers(
        (CConnectedSearchShellService *)((char *)this - 112),
        SAFE_SEARCH,
        SafeSearchLevel);
  }
  return (unsigned int)v4;
}
