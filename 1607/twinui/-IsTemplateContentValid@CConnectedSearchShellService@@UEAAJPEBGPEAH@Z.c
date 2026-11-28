/*
 * XREFs of ?IsTemplateContentValid@CConnectedSearchShellService@@UEAAJPEBGPEAH@Z @ 0x18030EFB0
 * Callers:
 *     <none>
 * Callees:
 *     ?_EnsureDownloaderInitialized@CConnectedSearchShellService@@AEAAJXZ @ 0x180314F38 (-_EnsureDownloaderInitialized@CConnectedSearchShellService@@AEAAJXZ.c)
 *     ?IsTemplateContentValid@CTemplateDownloader@@QEAAJPEBGPEAH@Z @ 0x18031BA3C (-IsTemplateContentValid@CTemplateDownloader@@QEAAJPEBGPEAH@Z.c)
 */

__int64 __fastcall CConnectedSearchShellService::IsTemplateContentValid(
        CTemplateDownloader **this,
        const unsigned __int16 *a2,
        int *a3)
{
  __int64 result; // rax

  *a3 = 0;
  result = CConnectedSearchShellService::_EnsureDownloaderInitialized((CConnectedSearchShellService *)(this - 15));
  if ( (int)result >= 0 )
    return CTemplateDownloader::IsTemplateContentValid(this[67], a2, a3);
  return result;
}
