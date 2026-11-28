/*
 * XREFs of ?UnAuthenticate@CConnectedSearchShellService@@UEAAJXZ @ 0x180214DB0
 * Callers:
 *     ?IdentityUpdated@CConnectedSearchShellService@@UEAAJKPEBG@Z @ 0x18020FB00 (-IdentityUpdated@CConnectedSearchShellService@@UEAAJKPEBG@Z.c)
 *     ?ProcessAuthHeader@CConnectedSearchShellService@@UEAAJPEBG@Z @ 0x180213B90 (-ProcessAuthHeader@CConnectedSearchShellService@@UEAAJPEBG@Z.c)
 * Callees:
 *     ?_EnsureAuthInitialized@CConnectedSearchShellService@@AEAAJXZ @ 0x1802157E8 (-_EnsureAuthInitialized@CConnectedSearchShellService@@AEAAJXZ.c)
 *     ?UnAuthenticate@CAuthenticationManager@@QEAAJXZ @ 0x180218DF8 (-UnAuthenticate@CAuthenticationManager@@QEAAJXZ.c)
 */

HRESULT __fastcall CConnectedSearchShellService::UnAuthenticate(CConnectedSearchShellService *this)
{
  HRESULT result; // eax

  result = CConnectedSearchShellService::_EnsureAuthInitialized((CConnectedSearchShellService *)((char *)this - 104));
  if ( result >= 0 )
    return CAuthenticationManager::UnAuthenticate((CAuthenticationManager *)this->_sprgPrefetchTemplates._celemCapacity);
  return result;
}
