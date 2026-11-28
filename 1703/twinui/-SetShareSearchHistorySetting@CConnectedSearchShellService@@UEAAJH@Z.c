/*
 * XREFs of ?SetShareSearchHistorySetting@CConnectedSearchShellService@@UEAAJH@Z @ 0x180214B50
 * Callers:
 *     ?SetSearchPrivacySetting@CConnectedSearchShellService@@UEAAJW4SETTINGS_SEARCH_PRIVACY_LEVEL@@@Z @ 0x180214AE0 (-SetSearchPrivacySetting@CConnectedSearchShellService@@UEAAJW4SETTINGS_SEARCH_PRIVACY_LEVEL@@@Z.c)
 * Callees:
 *     ?_EnsureSettingsInitialized@CConnectedSearchShellService@@AEAAJXZ @ 0x180215B70 (-_EnsureSettingsInitialized@CConnectedSearchShellService@@AEAAJXZ.c)
 *     ?_NotifyChangeEventHandlers@CConnectedSearchShellService@@AEAAXW4SETTING_CHANGE_EVENT_TYPE@@K@Z @ 0x180216504 (-_NotifyChangeEventHandlers@CConnectedSearchShellService@@AEAAXW4SETTING_CHANGE_EVENT_TYPE@@K@Z.c)
 *     ?SetShareHistory@CSettingsManager@@QEAAJ_N@Z @ 0x18022C960 (-SetShareHistory@CSettingsManager@@QEAAJ_N@Z.c)
 */

__int64 __fastcall CConnectedSearchShellService::SetShareSearchHistorySetting(
        CConnectedSearchShellService *this,
        unsigned int fShareSearchHistory)
{
  int v4; // ebx

  v4 = CConnectedSearchShellService::_EnsureSettingsInitialized((CConnectedSearchShellService *)((char *)this - 112));
  if ( v4 >= 0 )
  {
    v4 = CSettingsManager::SetShareHistory(
           *(CSettingsManager **)&this->_fGeoLocationRequestInQueue,
           fShareSearchHistory != 0);
    if ( v4 >= 0 )
      CConnectedSearchShellService::_NotifyChangeEventHandlers(
        (CConnectedSearchShellService *)((char *)this - 112),
        SEARCH_PRIVACY,
        fShareSearchHistory);
  }
  return (unsigned int)v4;
}
