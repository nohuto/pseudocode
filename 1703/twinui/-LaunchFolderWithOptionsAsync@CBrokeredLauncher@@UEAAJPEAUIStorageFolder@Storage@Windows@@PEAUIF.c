/*
 * XREFs of ?LaunchFolderWithOptionsAsync@CBrokeredLauncher@@UEAAJPEAUIStorageFolder@Storage@Windows@@PEAUIFolderLauncherOptions@System@4@PEAPEAU?$IAsyncOperation@_N@Foundation@4@@Z @ 0x1801CAC60
 * Callers:
 *     <none>
 * Callees:
 *     ?_LaunchFolderAsync@CBrokeredLauncher@@CAJPEAUIStorageFolder@Storage@Windows@@PEAUIFolderLauncherOptions@System@4@PEAPEAU?$IAsyncOperation@_N@Foundation@4@@Z @ 0x1801D1AC4 (-_LaunchFolderAsync@CBrokeredLauncher@@CAJPEAUIStorageFolder@Storage@Windows@@PEAUIFolderLaunche.c)
 *     ?_ValidateFolderOptionsAndSetError@CBrokeredLauncher@@CAJPEAUIFolderLauncherOptions@System@Windows@@@Z @ 0x1801D32D4 (-_ValidateFolderOptionsAndSetError@CBrokeredLauncher@@CAJPEAUIFolderLauncherOptions@System@Windo.c)
 *     ?_ValidatePointerAndSetError@CBrokeredLauncher@@CAJPEAX@Z @ 0x1801D3520 (-_ValidatePointerAndSetError@CBrokeredLauncher@@CAJPEAX@Z.c)
 */

HRESULT __fastcall CBrokeredLauncher::LaunchFolderWithOptionsAsync(
        CBrokeredLauncher *this,
        Windows::Storage::IStorageFolder *pFolder,
        Windows::System::IFolderLauncherOptions *pOptions,
        Windows::Foundation::IAsyncOperation<bool> **ppOperation)
{
  HRESULT result; // eax

  *ppOperation = 0LL;
  result = CBrokeredLauncher::_ValidatePointerAndSetError(pFolder);
  if ( result >= 0 )
  {
    result = CBrokeredLauncher::_ValidateFolderOptionsAndSetError(pOptions);
    if ( result >= 0 )
      return CBrokeredLauncher::_LaunchFolderAsync(pFolder, pOptions, ppOperation);
  }
  return result;
}
