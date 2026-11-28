/*
 * XREFs of ?ShouldAddAuthHeader@CConnectedSearchShellService@@UEAAJPEAH@Z @ 0x180214C30
 * Callers:
 *     <none>
 * Callees:
 *     ?_EnsureAuthInitialized@CConnectedSearchShellService@@AEAAJXZ @ 0x1802157E8 (-_EnsureAuthInitialized@CConnectedSearchShellService@@AEAAJXZ.c)
 *     ?_EnsureSettingsInitialized@CConnectedSearchShellService@@AEAAJXZ @ 0x180215B70 (-_EnsureSettingsInitialized@CConnectedSearchShellService@@AEAAJXZ.c)
 *     ?GetCookieDeletedAndDoNotPersonalize@CSettingsManager@@QEAAJPEA_N@Z @ 0x18022BD0C (-GetCookieDeletedAndDoNotPersonalize@CSettingsManager@@QEAAJPEA_N@Z.c)
 */

__int64 __fastcall CConnectedSearchShellService::ShouldAddAuthHeader(
        CConnectedSearchShellService *this,
        int *pfAddAuthHeader)
{
  int CookieDeletedAndDoNotPersonalize; // r8d
  bool fCookieDeletedAndDoNotPersonalize; // [rsp+30h] [rbp+8h] BYREF

  *pfAddAuthHeader = 0;
  CookieDeletedAndDoNotPersonalize = CConnectedSearchShellService::_EnsureAuthInitialized((CConnectedSearchShellService *)((char *)this - 96));
  if ( CookieDeletedAndDoNotPersonalize >= 0 )
  {
    CookieDeletedAndDoNotPersonalize = CConnectedSearchShellService::_EnsureSettingsInitialized((CConnectedSearchShellService *)((char *)this - 96));
    if ( CookieDeletedAndDoNotPersonalize >= 0 )
    {
      CookieDeletedAndDoNotPersonalize = CSettingsManager::GetCookieDeletedAndDoNotPersonalize(
                                           *(CSettingsManager **)&this->_geoCoordinate.longitude,
                                           &fCookieDeletedAndDoNotPersonalize);
      if ( CookieDeletedAndDoNotPersonalize >= 0
        && !fCookieDeletedAndDoNotPersonalize
        && *(_DWORD *)(*(_QWORD *)&this->_fResultQueryInProgress + 60LL) == 1 )
      {
        *pfAddAuthHeader = 1;
      }
    }
  }
  return (unsigned int)CookieDeletedAndDoNotPersonalize;
}
