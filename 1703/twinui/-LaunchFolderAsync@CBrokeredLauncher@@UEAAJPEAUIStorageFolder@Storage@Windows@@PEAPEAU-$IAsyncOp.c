/*
 * XREFs of ?LaunchFolderAsync@CBrokeredLauncher@@UEAAJPEAUIStorageFolder@Storage@Windows@@PEAPEAU?$IAsyncOperation@_N@Foundation@4@@Z @ 0x1801CAC20
 * Callers:
 *     <none>
 * Callees:
 *     ?_LaunchFolderAsync@CBrokeredLauncher@@CAJPEAUIStorageFolder@Storage@Windows@@PEAUIFolderLauncherOptions@System@4@PEAPEAU?$IAsyncOperation@_N@Foundation@4@@Z @ 0x1801D1AC4 (-_LaunchFolderAsync@CBrokeredLauncher@@CAJPEAUIStorageFolder@Storage@Windows@@PEAUIFolderLaunche.c)
 *     ?_ValidatePointerAndSetError@CBrokeredLauncher@@CAJPEAX@Z @ 0x1801D3520 (-_ValidatePointerAndSetError@CBrokeredLauncher@@CAJPEAX@Z.c)
 */

HRESULT __fastcall CBrokeredLauncher::LaunchFolderAsync(
        CBrokeredLauncher *this,
        Windows::Storage::IStorageFolder *pFolder,
        Windows::Foundation::IAsyncOperation<bool> **ppOperation)
{
  HRESULT result; // eax

  *ppOperation = 0LL;
  result = CBrokeredLauncher::_ValidatePointerAndSetError(pFolder);
  if ( result >= 0 )
    return CBrokeredLauncher::_LaunchFolderAsync(pFolder, 0LL, ppOperation);
  return result;
}
