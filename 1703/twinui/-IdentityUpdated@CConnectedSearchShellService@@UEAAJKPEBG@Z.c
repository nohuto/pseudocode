/*
 * XREFs of ?IdentityUpdated@CConnectedSearchShellService@@UEAAJKPEBG@Z @ 0x18020FB00
 * Callers:
 *     <none>
 * Callees:
 *     ?EnsureMicrosoftAccount@CConnectedSearchShellService@@UEAAJXZ @ 0x18020E820 (-EnsureMicrosoftAccount@CConnectedSearchShellService@@UEAAJXZ.c)
 */

HRESULT __fastcall CConnectedSearchShellService::IdentityUpdated(
        CConnectedSearchShellService *this,
        char dwIdentityUpdateEvents,
        const wchar_t *__formal)
{
  HRESULT result; // eax

  result = 0;
  if ( dwIdentityUpdateEvents < 0 )
    return CConnectedSearchShellService::UnAuthenticate((CConnectedSearchShellService *)((char *)this - 40));
  if ( (dwIdentityUpdateEvents & 0x40) != 0 )
    return CConnectedSearchShellService::EnsureMicrosoftAccount((CConnectedSearchShellService *)((char *)this - 40));
  return result;
}
