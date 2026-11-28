/*
 * XREFs of ?DownloadTemplate@CConnectedSearchShellService@@UEAAJPEBGK0@Z @ 0x1801F0BC0
 * Callers:
 *     <none>
 * Callees:
 *     ?_EnsureDownloaderInitialized@CConnectedSearchShellService@@AEAAJXZ @ 0x1801F7F38 (-_EnsureDownloaderInitialized@CConnectedSearchShellService@@AEAAJXZ.c)
 *     ?DownloadTemplate@CTemplateDownloader@@QEAAJPEBGK0@Z @ 0x1801FDB74 (-DownloadTemplate@CTemplateDownloader@@QEAAJPEBGK0@Z.c)
 */

HRESULT __fastcall CConnectedSearchShellService::DownloadTemplate(
        CConnectedSearchShellService *this,
        const wchar_t *pszTemplateId,
        unsigned int dwTimeout,
        const wchar_t *pszImpressionGuid)
{
  HRESULT result; // eax

  result = CConnectedSearchShellService::_EnsureDownloaderInitialized((CConnectedSearchShellService *)((char *)this - 144));
  if ( result >= 0 )
    return CTemplateDownloader::DownloadTemplate(
             *(CTemplateDownloader **)&this->_geoCoordinate.longitude,
             pszTemplateId,
             dwTimeout,
             pszImpressionGuid);
  return result;
}
