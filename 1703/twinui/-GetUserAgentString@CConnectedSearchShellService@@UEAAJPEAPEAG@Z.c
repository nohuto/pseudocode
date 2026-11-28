/*
 * XREFs of ?GetUserAgentString@CConnectedSearchShellService@@UEAAJPEAPEAG@Z @ 0x18020FAD0
 * Callers:
 *     <none>
 * Callees:
 *     ?_EnsureCommonComponentsInitialized@CConnectedSearchShellService@@AEAAJXZ @ 0x180215878 (-_EnsureCommonComponentsInitialized@CConnectedSearchShellService@@AEAAJXZ.c)
 *     ?s_GetUserAgentString@CConnectedSearchTransport@@SAJPEAPEAG@Z @ 0x180220E38 (-s_GetUserAgentString@CConnectedSearchTransport@@SAJPEAPEAG@Z.c)
 */

HRESULT __fastcall CConnectedSearchShellService::GetUserAgentString(
        CConnectedSearchShellService *this,
        wchar_t **ppszUserAgentString)
{
  HRESULT result; // eax

  *ppszUserAgentString = 0LL;
  result = CConnectedSearchShellService::_EnsureCommonComponentsInitialized((CConnectedSearchShellService *)((char *)this - 96));
  if ( result >= 0 )
    return CConnectedSearchTransport::s_GetUserAgentString(ppszUserAgentString);
  return result;
}
