/*
 * XREFs of ?DownloadTemplate@CConnectedSearchShellService@@UEAAJPEBGK0@Z @ 0x18020E7C0
 * Callers:
 *     <none>
 * Callees:
 *     ?_EnsureDownloaderInitialized@CConnectedSearchShellService@@AEAAJXZ @ 0x180215924 (-_EnsureDownloaderInitialized@CConnectedSearchShellService@@AEAAJXZ.c)
 *     ?DownloadTemplate@CTemplateDownloader@@QEAAJPEBGK0@Z @ 0x18021B354 (-DownloadTemplate@CTemplateDownloader@@QEAAJPEBGK0@Z.c)
 */

HRESULT __fastcall CConnectedSearchShellService::DownloadTemplate(
        CConnectedSearchShellService *this,
        const wchar_t *pszTemplateId,
        unsigned int dwTimeout,
        const wchar_t *pszImpressionGuid)
{
  HRESULT result; // eax

  result = CConnectedSearchShellService::_EnsureDownloaderInitialized((CConnectedSearchShellService *)((char *)this - 120));
  if ( result >= 0 )
    return CTemplateDownloader::DownloadTemplate(
             (CTemplateDownloader *)this->_spMonitorManager.ptr_,
             pszTemplateId,
             dwTimeout,
             pszImpressionGuid);
  return result;
}
