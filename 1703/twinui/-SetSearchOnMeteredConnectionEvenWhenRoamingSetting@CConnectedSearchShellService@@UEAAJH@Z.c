/*
 * XREFs of ?SetSearchOnMeteredConnectionEvenWhenRoamingSetting@CConnectedSearchShellService@@UEAAJH@Z @ 0x180214A00
 * Callers:
 *     <none>
 * Callees:
 *     ?_EnsureSettingsInitialized@CConnectedSearchShellService@@AEAAJXZ @ 0x180215B70 (-_EnsureSettingsInitialized@CConnectedSearchShellService@@AEAAJXZ.c)
 *     ?_NotifyChangeEventHandlers@CConnectedSearchShellService@@AEAAXW4SETTING_CHANGE_EVENT_TYPE@@K@Z @ 0x180216504 (-_NotifyChangeEventHandlers@CConnectedSearchShellService@@AEAAXW4SETTING_CHANGE_EVENT_TYPE@@K@Z.c)
 *     ?SetSearchOnMeteredConnectionEvenWhenRoaming@CSettingsManager@@QEAAJ_N@Z @ 0x18022C8C8 (-SetSearchOnMeteredConnectionEvenWhenRoaming@CSettingsManager@@QEAAJ_N@Z.c)
 */

__int64 __fastcall CConnectedSearchShellService::SetSearchOnMeteredConnectionEvenWhenRoamingSetting(
        CConnectedSearchShellService *this,
        unsigned int fSearchOnMeteredConnectionEvenWhenRoaming)
{
  int v4; // ebx

  v4 = CConnectedSearchShellService::_EnsureSettingsInitialized((CConnectedSearchShellService *)((char *)this - 112));
  if ( v4 >= 0 )
  {
    v4 = CSettingsManager::SetSearchOnMeteredConnectionEvenWhenRoaming(
           *(CSettingsManager **)&this->_fGeoLocationRequestInQueue,
           fSearchOnMeteredConnectionEvenWhenRoaming != 0);
    if ( v4 >= 0 )
      CConnectedSearchShellService::_NotifyChangeEventHandlers(
        (CConnectedSearchShellService *)((char *)this - 112),
        SEARCH_ON_METERED_CONNECTION_EVEN_WHEN_ROAMING,
        fSearchOnMeteredConnectionEvenWhenRoaming);
  }
  return (unsigned int)v4;
}
