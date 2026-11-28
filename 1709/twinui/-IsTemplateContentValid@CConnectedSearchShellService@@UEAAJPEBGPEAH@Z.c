/*
 * XREFs of ?IsTemplateContentValid@CConnectedSearchShellService@@UEAAJPEBGPEAH@Z @ 0x1801F20F0
 * Callers:
 *     <none>
 * Callees:
 *     ?_EnsureDownloaderInitialized@CConnectedSearchShellService@@AEAAJXZ @ 0x1801F7F38 (-_EnsureDownloaderInitialized@CConnectedSearchShellService@@AEAAJXZ.c)
 *     ?IsTemplateContentValid@CTemplateDownloader@@QEAAJPEBGPEAH@Z @ 0x1801FE4C4 (-IsTemplateContentValid@CTemplateDownloader@@QEAAJPEBGPEAH@Z.c)
 */

HRESULT __fastcall CConnectedSearchShellService::IsTemplateContentValid(
        CConnectedSearchShellService *this,
        const wchar_t *pszTemplateId,
        int *pfValid)
{
  HRESULT result; // eax

  *pfValid = 0;
  result = CConnectedSearchShellService::_EnsureDownloaderInitialized((CConnectedSearchShellService *)((char *)this - 144));
  if ( result >= 0 )
    return CTemplateDownloader::IsTemplateContentValid(
             *(CTemplateDownloader **)&this->_geoCoordinate.longitude,
             pszTemplateId,
             pfValid);
  return result;
}
