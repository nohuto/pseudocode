/*
 * XREFs of ?StartImagePrefetch@CConnectedSearchShellService@@UEAAJXZ @ 0x180314360
 * Callers:
 *     <none>
 * Callees:
 *     ?_DownloadPrefetchImages@CConnectedSearchShellService@@AEAAJXZ @ 0x180314B88 (-_DownloadPrefetchImages@CConnectedSearchShellService@@AEAAJXZ.c)
 */

__int64 __fastcall CConnectedSearchShellService::StartImagePrefetch(CConnectedSearchShellService *this)
{
  CConnectedSearchShellService::_DownloadPrefetchImages((CConnectedSearchShellService *)((char *)this - 128));
  return 0LL;
}
