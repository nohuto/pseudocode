/*
 * XREFs of ?ProcessPreferDomainHeader@CConnectedSearchShellService@@UEAAJPEBG@Z @ 0x180312F80
 * Callers:
 *     <none>
 * Callees:
 *     ?_EnsureCommonComponentsInitialized@CConnectedSearchShellService@@AEAAJXZ @ 0x180314E8C (-_EnsureCommonComponentsInitialized@CConnectedSearchShellService@@AEAAJXZ.c)
 *     ?SetPreferDomain@CConnectedSearchTransport@@QEAAJPEBG@Z @ 0x18031F880 (-SetPreferDomain@CConnectedSearchTransport@@QEAAJPEBG@Z.c)
 */

__int64 __fastcall CConnectedSearchShellService::ProcessPreferDomainHeader(
        CConnectedSearchTransport **this,
        const unsigned __int16 *a2)
{
  __int64 result; // rax

  result = CConnectedSearchShellService::_EnsureCommonComponentsInitialized((CConnectedSearchShellService *)(this - 14));
  if ( (int)result >= 0 )
    return CConnectedSearchTransport::SetPreferDomain(this[13], a2);
  return result;
}
