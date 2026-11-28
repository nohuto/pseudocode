/*
 * XREFs of ?SetUseConnectedSearchSetting@CConnectedSearchShellService@@UEAAJH@Z @ 0x180214BC0
 * Callers:
 *     <none>
 * Callees:
 *     ?_EnsureSettingsInitialized@CConnectedSearchShellService@@AEAAJXZ @ 0x180215B70 (-_EnsureSettingsInitialized@CConnectedSearchShellService@@AEAAJXZ.c)
 *     ?_NotifyChangeEventHandlers@CConnectedSearchShellService@@AEAAXW4SETTING_CHANGE_EVENT_TYPE@@K@Z @ 0x180216504 (-_NotifyChangeEventHandlers@CConnectedSearchShellService@@AEAAXW4SETTING_CHANGE_EVENT_TYPE@@K@Z.c)
 *     ?SetUseConnectedSearch@CSettingsManager@@QEAAJ_N@Z @ 0x18022CA9C (-SetUseConnectedSearch@CSettingsManager@@QEAAJ_N@Z.c)
 */

__int64 __fastcall CConnectedSearchShellService::SetUseConnectedSearchSetting(
        CConnectedSearchShellService *this,
        unsigned int fUseConnectedSearch)
{
  int v4; // ebx

  v4 = CConnectedSearchShellService::_EnsureSettingsInitialized((CConnectedSearchShellService *)((char *)this - 112));
  if ( v4 >= 0 )
  {
    v4 = CSettingsManager::SetUseConnectedSearch(
           *(CSettingsManager **)&this->_fGeoLocationRequestInQueue,
           fUseConnectedSearch != 0);
    if ( v4 >= 0 )
      CConnectedSearchShellService::_NotifyChangeEventHandlers(
        (CConnectedSearchShellService *)((char *)this - 112),
        USE_WEB,
        fUseConnectedSearch);
  }
  return (unsigned int)v4;
}
