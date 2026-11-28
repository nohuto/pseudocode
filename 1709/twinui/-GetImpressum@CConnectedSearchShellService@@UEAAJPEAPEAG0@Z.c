/*
 * XREFs of ?GetImpressum@CConnectedSearchShellService@@UEAAJPEAPEAG0@Z @ 0x1801F14C0
 * Callers:
 *     <none>
 * Callees:
 *     ?_EnsureSettingsInitialized@CConnectedSearchShellService@@AEAAJXZ @ 0x1801F8188 (-_EnsureSettingsInitialized@CConnectedSearchShellService@@AEAAJXZ.c)
 *     ?ReadSettingsStrings@CSettingsManager@@QEAAJPEBG0PEAPEAG1@Z @ 0x18020F480 (-ReadSettingsStrings@CSettingsManager@@QEAAJPEBG0PEAPEAG1@Z.c)
 */

HRESULT __fastcall CConnectedSearchShellService::GetImpressum(
        CConnectedSearchShellService *this,
        wchar_t **ppszTitle,
        wchar_t **ppszLink)
{
  HRESULT result; // eax
  CSettingsManager *v6; // rcx

  *ppszTitle = 0LL;
  *ppszLink = 0LL;
  result = CConnectedSearchShellService::_EnsureSettingsInitialized((CConnectedSearchShellService *)((char *)this - 136));
  if ( result >= 0 )
    return CSettingsManager::ReadSettingsStrings(
             v6,
             L"ConnectedSearchImpressumTitle",
             L"ConnectedSearchImpressumUrl",
             ppszTitle,
             ppszLink);
  return result;
}
