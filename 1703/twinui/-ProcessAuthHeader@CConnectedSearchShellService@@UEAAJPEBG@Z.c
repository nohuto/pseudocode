/*
 * XREFs of ?ProcessAuthHeader@CConnectedSearchShellService@@UEAAJPEBG@Z @ 0x180213B90
 * Callers:
 *     <none>
 * Callees:
 *     ?EnsureMicrosoftAccount@CConnectedSearchShellService@@UEAAJXZ @ 0x18020E820 (-EnsureMicrosoftAccount@CConnectedSearchShellService@@UEAAJXZ.c)
 *     ?UnAuthenticate@CConnectedSearchShellService@@UEAAJXZ @ 0x180214DB0 (-UnAuthenticate@CConnectedSearchShellService@@UEAAJXZ.c)
 *     ?_EnsureAuthInitialized@CConnectedSearchShellService@@AEAAJXZ @ 0x1802157E8 (-_EnsureAuthInitialized@CConnectedSearchShellService@@AEAAJXZ.c)
 */

HRESULT __fastcall CConnectedSearchShellService::ProcessAuthHeader(
        CConnectedSearchShellService *this,
        const wchar_t *pszHttpHeader)
{
  HRESULT result; // eax

  result = CConnectedSearchShellService::_EnsureAuthInitialized((CConnectedSearchShellService *)((char *)this - 104));
  if ( result >= 0 )
  {
    if ( *(_DWORD *)(this->_sprgPrefetchTemplates._celemCapacity + 60) == 1 )
    {
      if ( !*pszHttpHeader )
        return CConnectedSearchShellService::EnsureMicrosoftAccount(this);
    }
    else if ( *pszHttpHeader )
    {
      return CConnectedSearchShellService::UnAuthenticate(this);
    }
  }
  return result;
}
