/*
 * XREFs of ?IsImagePrefetched@CConnectedSearchShellService@@UEAAJPEBGPEAH@Z @ 0x18030EF50
 * Callers:
 *     <none>
 * Callees:
 *     ?_EnsureImageDownloaderInitialized@CConnectedSearchShellService@@AEAAJXZ @ 0x180314FE4 (-_EnsureImageDownloaderInitialized@CConnectedSearchShellService@@AEAAJXZ.c)
 *     ?IsImagePrefetched@CImageDownloader@@QEAAJPEBGPEAH@Z @ 0x18031E554 (-IsImagePrefetched@CImageDownloader@@QEAAJPEBGPEAH@Z.c)
 */

int __fastcall CConnectedSearchShellService::IsImagePrefetched(
        CImageDownloader **this,
        const unsigned __int16 *a2,
        int *a3)
{
  int result; // eax

  *a3 = 0;
  result = CConnectedSearchShellService::_EnsureImageDownloaderInitialized((CConnectedSearchShellService *)(this - 16));
  if ( result >= 0 )
    return CImageDownloader::IsImagePrefetched(this[69], a2, a3);
  return result;
}
