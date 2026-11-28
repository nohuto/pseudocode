/*
 * XREFs of ?GetUserAgentString@CConnectedSearchShellService@@UEAAJPEAPEAG@Z @ 0x1801F1F10
 * Callers:
 *     <none>
 * Callees:
 *     ?_EnsureCommonComponentsInitialized@CConnectedSearchShellService@@AEAAJXZ @ 0x1801F7E8C (-_EnsureCommonComponentsInitialized@CConnectedSearchShellService@@AEAAJXZ.c)
 *     ?s_GetUserAgentString@CConnectedSearchTransport@@SAJPEAPEAG@Z @ 0x1802038B4 (-s_GetUserAgentString@CConnectedSearchTransport@@SAJPEAPEAG@Z.c)
 */

HRESULT __fastcall CConnectedSearchShellService::GetUserAgentString(
        CConnectedSearchShellService *this,
        wchar_t **ppszUserAgentString)
{
  HRESULT result; // eax

  *ppszUserAgentString = 0LL;
  result = CConnectedSearchShellService::_EnsureCommonComponentsInitialized((CConnectedSearchShellService *)((char *)this - 120));
  if ( result >= 0 )
    return CConnectedSearchTransport::s_GetUserAgentString(ppszUserAgentString);
  return result;
}
