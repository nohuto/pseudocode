/*
 * XREFs of ?SetSafeSearchSetting@CConnectedSearchShellService@@UEAAJW4SETTINGS_SAFE_SEARCH_LEVEL@@@Z @ 0x180313E90
 * Callers:
 *     <none>
 * Callees:
 *     ?_EnsureSettingsInitialized@CConnectedSearchShellService@@AEAAJXZ @ 0x1803151A8 (-_EnsureSettingsInitialized@CConnectedSearchShellService@@AEAAJXZ.c)
 *     ?_NotifyChangeEventHandlers@CConnectedSearchShellService@@AEAAXW4SETTING_CHANGE_EVENT_TYPE@@K@Z @ 0x180315AC0 (-_NotifyChangeEventHandlers@CConnectedSearchShellService@@AEAAXW4SETTING_CHANGE_EVENT_TYPE@@K@Z.c)
 *     ?SetSafeSearch@CSettingsManager@@QEAAJW4SETTINGS_SAFE_SEARCH_LEVEL@@@Z @ 0x18032BB30 (-SetSafeSearch@CSettingsManager@@QEAAJW4SETTINGS_SAFE_SEARCH_LEVEL@@@Z.c)
 */

__int64 __fastcall CConnectedSearchShellService::SetSafeSearchSetting(__int64 a1, unsigned int a2)
{
  int v4; // ebx

  v4 = CConnectedSearchShellService::_EnsureSettingsInitialized((CConnectedSearchShellService *)(a1 - 112));
  if ( v4 >= 0 )
  {
    v4 = CSettingsManager::SetSafeSearch(*(_QWORD *)(a1 + 496), a2);
    if ( v4 >= 0 )
      CConnectedSearchShellService::_NotifyChangeEventHandlers(a1 - 112, 5LL, a2);
  }
  return (unsigned int)v4;
}
