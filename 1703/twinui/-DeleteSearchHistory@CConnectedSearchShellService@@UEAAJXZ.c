/*
 * XREFs of ?DeleteSearchHistory@CConnectedSearchShellService@@UEAAJXZ @ 0x18020E570
 * Callers:
 *     <none>
 * Callees:
 *     ?GetShareSearchHistorySetting@CConnectedSearchShellService@@UEAAJPEAHPEAW4SETTINGS_ENFORCEMENT_LEVEL@@@Z @ 0x18020F7F0 (-GetShareSearchHistorySetting@CConnectedSearchShellService@@UEAAJPEAHPEAW4SETTINGS_ENFORCEMENT_L.c)
 *     ?GetUseConnectedSearchSetting@CConnectedSearchShellService@@UEAAJPEAHPEAW4SETTINGS_ENFORCEMENT_LEVEL@@@Z @ 0x18020FA50 (-GetUseConnectedSearchSetting@CConnectedSearchShellService@@UEAAJPEAHPEAW4SETTINGS_ENFORCEMENT_L.c)
 *     ?_EnsureSettingsInitialized@CConnectedSearchShellService@@AEAAJXZ @ 0x180215B70 (-_EnsureSettingsInitialized@CConnectedSearchShellService@@AEAAJXZ.c)
 *     ?ClearAllCookies@CConnectedSearchTransport@@QEAAJXZ @ 0x18021F690 (-ClearAllCookies@CConnectedSearchTransport@@QEAAJXZ.c)
 *     ?DeleteLocalHistory@CSettingsManager@@QEAAJXZ @ 0x18022B5C0 (-DeleteLocalHistory@CSettingsManager@@QEAAJXZ.c)
 *     ?DeleteOnlineHistory@CSettingsManager@@QEAAJXZ @ 0x18022B814 (-DeleteOnlineHistory@CSettingsManager@@QEAAJXZ.c)
 */

HRESULT __fastcall CConnectedSearchShellService::DeleteSearchHistory(CConnectedSearchShellService *this)
{
  HRESULT result; // eax
  CSettingsManager *v3; // rcx
  CConnectedSearchTransport *v4; // rcx
  int fShareSearchHistory; // [rsp+30h] [rbp+8h] BYREF

  result = CConnectedSearchShellService::_EnsureSettingsInitialized((CConnectedSearchShellService *)((char *)this - 112));
  if ( result >= 0 )
  {
    result = CSettingsManager::DeleteLocalHistory(v3);
    if ( result >= 0 )
    {
      result = CConnectedSearchShellService::GetUseConnectedSearchSetting(this, &fShareSearchHistory, 0LL);
      if ( result >= 0 )
      {
        if ( fShareSearchHistory )
        {
          fShareSearchHistory = 0;
          result = CConnectedSearchShellService::GetShareSearchHistorySetting(this, &fShareSearchHistory, 0LL);
          if ( result >= 0 )
          {
            if ( fShareSearchHistory )
            {
              result = CSettingsManager::DeleteOnlineHistory(*(CSettingsManager **)&this->_fGeoLocationRequestInQueue);
              if ( result >= 0 )
                return CConnectedSearchTransport::ClearAllCookies(v4);
            }
          }
        }
      }
    }
  }
  return result;
}
