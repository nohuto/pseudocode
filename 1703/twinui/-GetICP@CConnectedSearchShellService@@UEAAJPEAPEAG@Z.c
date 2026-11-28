/*
 * XREFs of ?GetICP@CConnectedSearchShellService@@UEAAJPEAPEAG@Z @ 0x18020F040
 * Callers:
 *     <none>
 * Callees:
 *     ?_EnsureSettingsInitialized@CConnectedSearchShellService@@AEAAJXZ @ 0x180215B70 (-_EnsureSettingsInitialized@CConnectedSearchShellService@@AEAAJXZ.c)
 *     ?ReadSettingsStrings@CSettingsManager@@QEAAJPEBG0PEAPEAG1@Z @ 0x18022C138 (-ReadSettingsStrings@CSettingsManager@@QEAAJPEBG0PEAPEAG1@Z.c)
 */

HRESULT __fastcall CConnectedSearchShellService::GetICP(CConnectedSearchShellService *this, wchar_t **ppszTitle)
{
  HRESULT result; // eax
  CSettingsManager *v4; // rcx

  *ppszTitle = 0LL;
  result = CConnectedSearchShellService::_EnsureSettingsInitialized((CConnectedSearchShellService *)((char *)this - 112));
  if ( result >= 0 )
    return CSettingsManager::ReadSettingsStrings(v4, L"ConnectedSearchICPTitle", 0LL, ppszTitle, 0LL);
  return result;
}
