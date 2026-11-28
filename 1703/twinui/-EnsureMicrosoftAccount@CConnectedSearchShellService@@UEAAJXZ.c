/*
 * XREFs of ?EnsureMicrosoftAccount@CConnectedSearchShellService@@UEAAJXZ @ 0x18020E820
 * Callers:
 *     ?IdentityUpdated@CConnectedSearchShellService@@UEAAJKPEBG@Z @ 0x18020FB00 (-IdentityUpdated@CConnectedSearchShellService@@UEAAJKPEBG@Z.c)
 *     ?ProcessAuthHeader@CConnectedSearchShellService@@UEAAJPEBG@Z @ 0x180213B90 (-ProcessAuthHeader@CConnectedSearchShellService@@UEAAJPEBG@Z.c)
 * Callees:
 *     ?GetShareSearchHistorySetting@CConnectedSearchShellService@@UEAAJPEAHPEAW4SETTINGS_ENFORCEMENT_LEVEL@@@Z @ 0x18020F7F0 (-GetShareSearchHistorySetting@CConnectedSearchShellService@@UEAAJPEAHPEAW4SETTINGS_ENFORCEMENT_L.c)
 *     ?ShouldBlockWeb@CConnectedSearchShellService@@UEAAJPEAH@Z @ 0x180214D20 (-ShouldBlockWeb@CConnectedSearchShellService@@UEAAJPEAH@Z.c)
 *     ?_EnsureAuthInitialized@CConnectedSearchShellService@@AEAAJXZ @ 0x1802157E8 (-_EnsureAuthInitialized@CConnectedSearchShellService@@AEAAJXZ.c)
 *     ?Authenticate@CAuthenticationManager@@QEAAJXZ @ 0x180218158 (-Authenticate@CAuthenticationManager@@QEAAJXZ.c)
 */

HRESULT __fastcall CConnectedSearchShellService::EnsureMicrosoftAccount(CConnectedSearchShellService *this)
{
  HRESULT result; // eax
  int fShareSearchHistory; // [rsp+30h] [rbp+8h] BYREF

  result = CConnectedSearchShellService::ShouldBlockWeb(
             (CConnectedSearchShellService *)&this->_lock,
             &fShareSearchHistory);
  if ( result >= 0 && !fShareSearchHistory )
  {
    fShareSearchHistory = 0;
    result = CConnectedSearchShellService::GetShareSearchHistorySetting(
               (CConnectedSearchShellService *)&this->_lock,
               &fShareSearchHistory,
               0LL);
    if ( result >= 0 )
    {
      if ( fShareSearchHistory )
      {
        result = CConnectedSearchShellService::_EnsureAuthInitialized((CConnectedSearchShellService *)((char *)this - 104));
        if ( result >= 0 )
          return CAuthenticationManager::Authenticate((CAuthenticationManager *)this->_sprgPrefetchTemplates._celemCapacity);
      }
    }
  }
  return result;
}
