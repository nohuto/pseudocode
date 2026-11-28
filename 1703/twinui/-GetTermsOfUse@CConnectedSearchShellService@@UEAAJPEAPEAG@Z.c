/*
 * XREFs of ?GetTermsOfUse@CConnectedSearchShellService@@UEAAJPEAPEAG@Z @ 0x18020F8A0
 * Callers:
 *     <none>
 * Callees:
 *     ?_EnsureSettingsInitialized@CConnectedSearchShellService@@AEAAJXZ @ 0x180215B70 (-_EnsureSettingsInitialized@CConnectedSearchShellService@@AEAAJXZ.c)
 *     ?ReadSettingsStrings@CSettingsManager@@QEAAJPEBG0PEAPEAG1@Z @ 0x18022C138 (-ReadSettingsStrings@CSettingsManager@@QEAAJPEBG0PEAPEAG1@Z.c)
 */

HRESULT __fastcall CConnectedSearchShellService::GetTermsOfUse(CConnectedSearchShellService *this, wchar_t **ppszLink)
{
  HRESULT result; // eax
  CSettingsManager *v4; // rcx

  *ppszLink = 0LL;
  result = CConnectedSearchShellService::_EnsureSettingsInitialized((CConnectedSearchShellService *)((char *)this - 112));
  if ( result >= 0 )
    return CSettingsManager::ReadSettingsStrings(v4, 0LL, L"ConnectedSearchTOUUrl", 0LL, ppszLink);
  return result;
}
