/*
 * XREFs of ?DownloadMissingTemplates@CConnectedSearchShellService@@UEAAJPEBQEBG_KHPEBG@Z @ 0x18020E660
 * Callers:
 *     <none>
 * Callees:
 *     ?QueueMissingPrefetchTemplates@CConnectedSearchShellService@@UEAAJPEBQEBG_K@Z @ 0x180213D30 (-QueueMissingPrefetchTemplates@CConnectedSearchShellService@@UEAAJPEBQEBG_K@Z.c)
 *     ?_EnsureDownloaderInitialized@CConnectedSearchShellService@@AEAAJXZ @ 0x180215924 (-_EnsureDownloaderInitialized@CConnectedSearchShellService@@AEAAJXZ.c)
 *     ?DownloadMissingTemplates@CTemplateDownloader@@QEAAJPEBQEBG_K_NPEBG@Z @ 0x18021AE34 (-DownloadMissingTemplates@CTemplateDownloader@@QEAAJPEBQEBG_K_NPEBG@Z.c)
 */

HRESULT __fastcall CConnectedSearchShellService::DownloadMissingTemplates(
        CConnectedSearchShellService *this,
        const wchar_t *const *rgpszTemplates,
        unsigned __int64 cTemplates,
        int fSigned,
        wchar_t *pszImpressionGuid)
{
  HRESULT result; // eax

  result = CConnectedSearchShellService::_EnsureDownloaderInitialized((CConnectedSearchShellService *)((char *)this - 120));
  if ( result >= 0 )
  {
    result = CTemplateDownloader::DownloadMissingTemplates(
               (CTemplateDownloader *)this->_spMonitorManager.ptr_,
               rgpszTemplates,
               cTemplates,
               fSigned != 0,
               pszImpressionGuid);
    if ( result >= 0 && !fSigned )
      return CConnectedSearchShellService::QueueMissingPrefetchTemplates(this, rgpszTemplates, cTemplates);
  }
  return result;
}
