/*
 * XREFs of ?RemoveDownloadedTemplate@CConnectedSearchShellService@@UEAAJPEBG@Z @ 0x180213E60
 * Callers:
 *     <none>
 * Callees:
 *     ?_EnsureDownloaderInitialized@CConnectedSearchShellService@@AEAAJXZ @ 0x180215924 (-_EnsureDownloaderInitialized@CConnectedSearchShellService@@AEAAJXZ.c)
 *     ?RemoveTemplate@CTemplateDownloader@@QEAAJPEBG@Z @ 0x18021C96C (-RemoveTemplate@CTemplateDownloader@@QEAAJPEBG@Z.c)
 */

HRESULT __fastcall CConnectedSearchShellService::RemoveDownloadedTemplate(
        CConnectedSearchShellService *this,
        const wchar_t *pszTemplateId)
{
  HRESULT result; // eax

  result = CConnectedSearchShellService::_EnsureDownloaderInitialized((CConnectedSearchShellService *)((char *)this - 120));
  if ( result >= 0 )
    return CTemplateDownloader::RemoveTemplate((CTemplateDownloader *)this->_spMonitorManager.ptr_, pszTemplateId);
  return result;
}
