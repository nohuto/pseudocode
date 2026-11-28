/*
 * XREFs of ?RemoveDownloadedTemplate@CConnectedSearchShellService@@UEAAJPEBG@Z @ 0x180313430
 * Callers:
 *     <none>
 * Callees:
 *     ?_EnsureDownloaderInitialized@CConnectedSearchShellService@@AEAAJXZ @ 0x180314F38 (-_EnsureDownloaderInitialized@CConnectedSearchShellService@@AEAAJXZ.c)
 *     ?RemoveTemplate@CTemplateDownloader@@QEAAJPEBG@Z @ 0x18031C67C (-RemoveTemplate@CTemplateDownloader@@QEAAJPEBG@Z.c)
 */

int __fastcall CConnectedSearchShellService::RemoveDownloadedTemplate(
        CTemplateDownloader **this,
        const unsigned __int16 *a2)
{
  int result; // eax

  result = CConnectedSearchShellService::_EnsureDownloaderInitialized((CConnectedSearchShellService *)(this - 15));
  if ( result >= 0 )
    return CTemplateDownloader::RemoveTemplate(this[67], a2);
  return result;
}
