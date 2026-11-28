/*
 * XREFs of ?LoadTemplateContent@CConnectedSearchShellService@@UEAAJPEBGPEAPEAG@Z @ 0x18020FD40
 * Callers:
 *     <none>
 * Callees:
 *     ?_EnsureDownloaderInitialized@CConnectedSearchShellService@@AEAAJXZ @ 0x180215924 (-_EnsureDownloaderInitialized@CConnectedSearchShellService@@AEAAJXZ.c)
 *     ?LoadTemplateContent@CTemplateDownloader@@QEAAJPEBGPEAPEAG@Z @ 0x18021BD28 (-LoadTemplateContent@CTemplateDownloader@@QEAAJPEBGPEAPEAG@Z.c)
 */

HRESULT __fastcall CConnectedSearchShellService::LoadTemplateContent(
        CConnectedSearchShellService *this,
        const wchar_t *pszTemplateId,
        wchar_t **ppszXamlContent)
{
  HRESULT result; // eax

  *ppszXamlContent = 0LL;
  result = CConnectedSearchShellService::_EnsureDownloaderInitialized((CConnectedSearchShellService *)((char *)this - 120));
  if ( result >= 0 )
    return CTemplateDownloader::LoadTemplateContent(
             (CTemplateDownloader *)this->_spMonitorManager.ptr_,
             pszTemplateId,
             ppszXamlContent);
  return result;
}
