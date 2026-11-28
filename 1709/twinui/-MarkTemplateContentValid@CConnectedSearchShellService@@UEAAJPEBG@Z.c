/*
 * XREFs of ?MarkTemplateContentValid@CConnectedSearchShellService@@UEAAJPEBG@Z @ 0x1801F6020
 * Callers:
 *     <none>
 * Callees:
 *     ?_EnsureDownloaderInitialized@CConnectedSearchShellService@@AEAAJXZ @ 0x1801F7F38 (-_EnsureDownloaderInitialized@CConnectedSearchShellService@@AEAAJXZ.c)
 *     ?MarkTemplateContentValid@CTemplateDownloader@@QEAAJPEBG@Z @ 0x1801FECA0 (-MarkTemplateContentValid@CTemplateDownloader@@QEAAJPEBG@Z.c)
 */

HRESULT __fastcall CConnectedSearchShellService::MarkTemplateContentValid(
        CConnectedSearchShellService *this,
        const wchar_t *pszTemplateId)
{
  HRESULT result; // eax

  result = CConnectedSearchShellService::_EnsureDownloaderInitialized((CConnectedSearchShellService *)((char *)this - 144));
  if ( result >= 0 )
    return CTemplateDownloader::MarkTemplateContentValid(
             *(CTemplateDownloader **)&this->_geoCoordinate.longitude,
             pszTemplateId);
  return result;
}
