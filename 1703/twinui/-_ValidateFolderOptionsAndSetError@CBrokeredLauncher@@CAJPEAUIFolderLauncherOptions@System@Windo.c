/*
 * XREFs of ?_ValidateFolderOptionsAndSetError@CBrokeredLauncher@@CAJPEAUIFolderLauncherOptions@System@Windows@@@Z @ 0x1801D32D4
 * Callers:
 *     ?LaunchFolderWithOptionsAsync@CBrokeredLauncher@@UEAAJPEAUIStorageFolder@Storage@Windows@@PEAUIFolderLauncherOptions@System@4@PEAPEAU?$IAsyncOperation@_N@Foundation@4@@Z @ 0x1801CAC60 (-LaunchFolderWithOptionsAsync@CBrokeredLauncher@@UEAAJPEAUIStorageFolder@Storage@Windows@@PEAUIF.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ?_ValidatePointerAndSetError@CBrokeredLauncher@@CAJPEAX@Z @ 0x1801D3520 (-_ValidatePointerAndSetError@CBrokeredLauncher@@CAJPEAX@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CBrokeredLauncher::_ValidateFolderOptionsAndSetError(
        Windows::System::IFolderLauncherOptions *pOptions)
{
  int v2; // ebx
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<Windows::Storage::IStorageItem *> > spItemsToSelect; // [rsp+48h] [rbp+10h] BYREF

  v2 = CBrokeredLauncher::_ValidatePointerAndSetError(pOptions);
  if ( v2 >= 0 )
  {
    spItemsToSelect.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spItemsToSelect);
    v2 = pOptions->get_ItemsToSelect(
           pOptions,
           (Windows::Foundation::Collections::IVector<Windows::Storage::IStorageItem *> **)&spItemsToSelect);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spItemsToSelect);
  }
  return (unsigned int)v2;
}
