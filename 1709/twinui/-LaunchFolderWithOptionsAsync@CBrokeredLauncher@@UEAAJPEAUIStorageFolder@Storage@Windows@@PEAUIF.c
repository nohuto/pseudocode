/*
 * XREFs of ?LaunchFolderWithOptionsAsync@CBrokeredLauncher@@UEAAJPEAUIStorageFolder@Storage@Windows@@PEAUIFolderLauncherOptions@System@4@PEAPEAU?$IAsyncOperation@_N@Foundation@4@@Z @ 0x1801A84F0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ?_Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1801975C4 (-_Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_LaunchFolderAsync@CBrokeredLauncher@@CA?AV?$ComPtr@U?$IAsyncOperation@_N@Foundation@Windows@@@WRL@Microsoft@@PEAUIStorageFolder@Storage@Windows@@PEAUIFolderLauncherOptions@System@7@@Z @ 0x1801B04D0 (-_LaunchFolderAsync@CBrokeredLauncher@@CA-AV-$ComPtr@U-$IAsyncOperation@_N@Foundation@Windows@@@.c)
 *     ?_ValidatePointerAndSetError@CBrokeredLauncher@@CAXPEAX@Z @ 0x1801B23E0 (-_ValidatePointerAndSetError@CBrokeredLauncher@@CAXPEAX@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CBrokeredLauncher::LaunchFolderWithOptionsAsync(
        CBrokeredLauncher *this,
        Windows::Storage::IStorageFolder *pFolder,
        Windows::System::IFolderLauncherOptions *pOptions,
        Windows::Foundation::IAsyncOperation<bool> **ppOperation)
{
  HRESULT v7; // eax
  Windows::Foundation::IAsyncOperation<bool> *ptr; // rax
  const char *v9; // r9
  __int64 result; // rax
  Microsoft::WRL::ComPtr<ITaskService> v11; // [rsp+20h] [rbp-28h] BYREF
  Microsoft::WRL::ComPtr<Windows::Foundation::IAsyncOperation<bool> > launchFolderResult; // [rsp+28h] [rbp-20h] BYREF
  __int64 v13; // [rsp+30h] [rbp-18h]
  void *retaddr; // [rsp+48h] [rbp+0h]

  v13 = -2LL;
  try
  {
    *ppOperation = 0LL;
    CBrokeredLauncher::_ValidatePointerAndSetError(pFolder);
    CBrokeredLauncher::_ValidatePointerAndSetError(pOptions);
    v11.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v11);
    v7 = pOptions->get_ItemsToSelect(
           pOptions,
           (Windows::Foundation::Collections::IVector<Windows::Storage::IStorageItem *> **)&v11);
    if ( v7 < 0 )
      wil::details::in1diag3::_Throw_Hr(retaddr, 0x253u, "shell\\twinui\\associationlaunch\\lib\\launcher.cpp", v7);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v11);
    CBrokeredLauncher::_LaunchFolderAsync(&launchFolderResult, pFolder, pOptions);
    ptr = launchFolderResult.ptr_;
    launchFolderResult.ptr_ = 0LL;
    *ppOperation = ptr;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&launchFolderResult);
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           0x16Du,
                           "shell\\twinui\\associationlaunch\\lib\\launcher.cpp",
                           v9);
  }
  return result;
}
