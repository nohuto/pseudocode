/*
 * XREFs of ?MarkTemplateContentValid@CConnectedSearchShellService@@UEAAJPEBG@Z @ 0x180213B50
 * Callers:
 *     <none>
 * Callees:
 *     ?_EnsureDownloaderInitialized@CConnectedSearchShellService@@AEAAJXZ @ 0x180215924 (-_EnsureDownloaderInitialized@CConnectedSearchShellService@@AEAAJXZ.c)
 *     ?MarkTemplateContentValid@CTemplateDownloader@@QEAAJPEBG@Z @ 0x18021C480 (-MarkTemplateContentValid@CTemplateDownloader@@QEAAJPEBG@Z.c)
 */

HRESULT __fastcall CConnectedSearchShellService::MarkTemplateContentValid(
        CConnectedSearchShellService *this,
        const wchar_t *pszTemplateId)
{
  HRESULT result; // eax

  result = CConnectedSearchShellService::_EnsureDownloaderInitialized((CConnectedSearchShellService *)((char *)this - 120));
  if ( result >= 0 )
    return CTemplateDownloader::MarkTemplateContentValid(
             (CTemplateDownloader *)this->_spMonitorManager.ptr_,
             pszTemplateId);
  return result;
}
