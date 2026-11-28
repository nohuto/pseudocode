/*
 * XREFs of ?IsImagePrefetched@CConnectedSearchShellService@@UEAAJPEBGPEAH@Z @ 0x18020FC90
 * Callers:
 *     <none>
 * Callees:
 *     ?_EnsureImageDownloaderInitialized@CConnectedSearchShellService@@AEAAJXZ @ 0x1802159D0 (-_EnsureImageDownloaderInitialized@CConnectedSearchShellService@@AEAAJXZ.c)
 *     ?IsImagePrefetched@CImageDownloader@@QEAAJPEBGPEAH@Z @ 0x18021E830 (-IsImagePrefetched@CImageDownloader@@QEAAJPEBGPEAH@Z.c)
 */

HRESULT __fastcall CConnectedSearchShellService::IsImagePrefetched(
        CConnectedSearchShellService *this,
        const wchar_t *pszImage,
        int *pfIsPrefetched)
{
  HRESULT result; // eax

  *pfIsPrefetched = 0;
  result = CConnectedSearchShellService::_EnsureImageDownloaderInitialized((CConnectedSearchShellService *)((char *)this - 128));
  if ( result >= 0 )
    return CImageDownloader::IsImagePrefetched(
             (CImageDownloader *)this->_spGeoLocationRequest.ptr_,
             pszImage,
             pfIsPrefetched);
  return result;
}
