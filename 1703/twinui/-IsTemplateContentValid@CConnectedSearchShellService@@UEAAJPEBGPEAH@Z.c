/*
 * XREFs of ?IsTemplateContentValid@CConnectedSearchShellService@@UEAAJPEBGPEAH@Z @ 0x18020FCF0
 * Callers:
 *     <none>
 * Callees:
 *     ?_EnsureDownloaderInitialized@CConnectedSearchShellService@@AEAAJXZ @ 0x180215924 (-_EnsureDownloaderInitialized@CConnectedSearchShellService@@AEAAJXZ.c)
 *     ?IsTemplateContentValid@CTemplateDownloader@@QEAAJPEBGPEAH@Z @ 0x18021BCA0 (-IsTemplateContentValid@CTemplateDownloader@@QEAAJPEBGPEAH@Z.c)
 */

HRESULT __fastcall CConnectedSearchShellService::IsTemplateContentValid(
        CConnectedSearchShellService *this,
        const wchar_t *pszTemplateId,
        int *pfValid)
{
  HRESULT result; // eax

  *pfValid = 0;
  result = CConnectedSearchShellService::_EnsureDownloaderInitialized((CConnectedSearchShellService *)((char *)this - 120));
  if ( result >= 0 )
    return CTemplateDownloader::IsTemplateContentValid(
             (CTemplateDownloader *)this->_spMonitorManager.ptr_,
             pszTemplateId,
             pfValid);
  return result;
}
