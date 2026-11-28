/*
 * XREFs of ?ShouldAddPrivacyHeader@CConnectedSearchShellService@@UEAAJPEAH@Z @ 0x180214CB0
 * Callers:
 *     <none>
 * Callees:
 *     ?GetShareSearchHistorySetting@CConnectedSearchShellService@@UEAAJPEAHPEAW4SETTINGS_ENFORCEMENT_LEVEL@@@Z @ 0x18020F7F0 (-GetShareSearchHistorySetting@CConnectedSearchShellService@@UEAAJPEAHPEAW4SETTINGS_ENFORCEMENT_L.c)
 *     ?_EnsureSettingsInitialized@CConnectedSearchShellService@@AEAAJXZ @ 0x180215B70 (-_EnsureSettingsInitialized@CConnectedSearchShellService@@AEAAJXZ.c)
 *     ?GetCookieDeletedAndDoNotPersonalize@CSettingsManager@@QEAAJPEA_N@Z @ 0x18022BD0C (-GetCookieDeletedAndDoNotPersonalize@CSettingsManager@@QEAAJPEA_N@Z.c)
 */

HRESULT __fastcall CConnectedSearchShellService::ShouldAddPrivacyHeader(
        CConnectedSearchShellService *this,
        int *pfAddPrivacyHeader)
{
  HRESULT result; // eax
  int fCookieDeletedAndDoNotPersonalize; // [rsp+30h] [rbp+8h] BYREF

  *pfAddPrivacyHeader = 0;
  result = CConnectedSearchShellService::_EnsureSettingsInitialized((CConnectedSearchShellService *)((char *)this - 96));
  if ( result >= 0 )
  {
    fCookieDeletedAndDoNotPersonalize = 0;
    result = CConnectedSearchShellService::GetShareSearchHistorySetting(
               (CConnectedSearchShellService *)&this->_dwGITCookie,
               &fCookieDeletedAndDoNotPersonalize,
               0LL);
    if ( result >= 0 )
    {
      if ( !fCookieDeletedAndDoNotPersonalize
        || (result = CSettingsManager::GetCookieDeletedAndDoNotPersonalize(
                       *(CSettingsManager **)&this->_geoCoordinate.longitude,
                       (bool *)&fCookieDeletedAndDoNotPersonalize),
            result >= 0)
        && (_BYTE)fCookieDeletedAndDoNotPersonalize )
      {
        *pfAddPrivacyHeader = 1;
      }
    }
  }
  return result;
}
