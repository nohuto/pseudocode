/*
 * XREFs of ?UnAuthenticate@CConnectedSearchShellService@@UEAAJXZ @ 0x180314380
 * Callers:
 *     ?IdentityUpdated@CConnectedSearchShellService@@UEAAJKPEBG@Z @ 0x18030EE60 (-IdentityUpdated@CConnectedSearchShellService@@UEAAJKPEBG@Z.c)
 *     ?ProcessAuthHeader@CConnectedSearchShellService@@UEAAJPEBG@Z @ 0x180312F20 (-ProcessAuthHeader@CConnectedSearchShellService@@UEAAJPEBG@Z.c)
 * Callees:
 *     ?_EnsureAuthInitialized@CConnectedSearchShellService@@AEAAJXZ @ 0x180314DF4 (-_EnsureAuthInitialized@CConnectedSearchShellService@@AEAAJXZ.c)
 *     ?UnAuthenticate@CAuthenticationManager@@QEAAJXZ @ 0x180318A8C (-UnAuthenticate@CAuthenticationManager@@QEAAJXZ.c)
 */

__int64 __fastcall CConnectedSearchShellService::UnAuthenticate(CAuthenticationManager **this)
{
  __int64 result; // rax

  result = CConnectedSearchShellService::_EnsureAuthInitialized((CConnectedSearchShellService *)(this - 13));
  if ( (int)result >= 0 )
    return CAuthenticationManager::UnAuthenticate(this[47]);
  return result;
}
