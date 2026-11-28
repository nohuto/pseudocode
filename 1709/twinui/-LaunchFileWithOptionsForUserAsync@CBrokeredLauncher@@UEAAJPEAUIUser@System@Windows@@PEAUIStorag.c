/*
 * XREFs of ?LaunchFileWithOptionsForUserAsync@CBrokeredLauncher@@UEAAJPEAUIUser@System@Windows@@PEAUIStorageFile@Storage@4@PEAUILauncherOptions@34@PEAPEAU?$IAsyncOperation@W4LaunchFileStatus@System@Windows@@@Foundation@4@@Z @ 0x1801A8270
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180088868 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$_LaunchFileAsync@W4LaunchFileStatus@System@Windows@@V?$CBasicResult@W4LaunchFileStatus@System@Windows@@$03@Internal@3@@CBrokeredLauncher@@CA?AV?$ComPtr@U?$IAsyncOperation@W4LaunchFileStatus@System@Windows@@@Foundation@Windows@@@WRL@Microsoft@@PEAUIStorageFile@Storage@Windows@@PEAUILauncherOptions@System@6@PEAUHSTRING__@@@Z @ 0x18019DF68 (--$_LaunchFileAsync@W4LaunchFileStatus@System@Windows@@V-$CBasicResult@W4LaunchFileStatus@System.c)
 *     ?_CreateCorrelationVectorForLaunch@CBrokeredLauncher@@CAJPEAPEAUHSTRING__@@@Z @ 0x1801AD890 (-_CreateCorrelationVectorForLaunch@CBrokeredLauncher@@CAJPEAPEAUHSTRING__@@@Z.c)
 *     ?_ValidateOptionsAndSeterror@CBrokeredLauncher@@CAXPEAUILauncherOptions@System@Windows@@_N@Z @ 0x1801B2178 (-_ValidateOptionsAndSeterror@CBrokeredLauncher@@CAXPEAUILauncherOptions@System@Windows@@_N@Z.c)
 *     ?_ValidatePointerAndSetError@CBrokeredLauncher@@CAXPEAX@Z @ 0x1801B23E0 (-_ValidatePointerAndSetError@CBrokeredLauncher@@CAXPEAX@Z.c)
 *     ?_ValidateUserAndSetError@CBrokeredLauncher@@CAXPEAUIUser@System@Windows@@@Z @ 0x1801B2424 (-_ValidateUserAndSetError@CBrokeredLauncher@@CAXPEAUIUser@System@Windows@@@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CBrokeredLauncher::LaunchFileWithOptionsForUserAsync(
        CBrokeredLauncher *this,
        Windows::System::IUser *user,
        Windows::System::ILauncherOptions *file,
        Windows::System::ILauncherOptions *options,
        Windows::Foundation::IAsyncOperation<enum Windows::System::LaunchFileStatus> **operation)
{
  Windows::Foundation::IAsyncOperation<enum Windows::System::LaunchFileStatus> **v7; // rbx
  HRESULT CorrelationVectorForLaunch; // eax
  Windows::Foundation::IAsyncOperation<enum Windows::System::LaunchFileStatus> *ptr; // rax
  const char *v10; // r9
  __int64 result; // rax
  Microsoft::WRL::ComPtr<Windows::Foundation::IAsyncOperation<enum Windows::System::LaunchFileStatus> > launchFileResult; // [rsp+20h] [rbp-18h] BYREF
  __int64 v13; // [rsp+28h] [rbp-10h]
  void *retaddr; // [rsp+38h] [rbp+0h]

  v13 = -2LL;
  try
  {
    v7 = operation;
    *operation = 0LL;
    CBrokeredLauncher::_ValidateUserAndSetError(user);
    CBrokeredLauncher::_ValidatePointerAndSetError(file);
    CBrokeredLauncher::_ValidateOptionsAndSeterror(options, 1);
    operation = 0LL;
    WindowsDeleteString(0LL);
    operation = 0LL;
    CorrelationVectorForLaunch = CBrokeredLauncher::_CreateCorrelationVectorForLaunch((HSTRING__ **)&operation);
    if ( CorrelationVectorForLaunch < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        0x1D8u,
        "shell\\twinui\\associationlaunch\\lib\\launcher.cpp",
        CorrelationVectorForLaunch);
    CBrokeredLauncher::_LaunchFileAsync<enum Windows::System::LaunchFileStatus,Windows::Internal::CBasicResult<enum Windows::System::LaunchFileStatus,4>>(
      &launchFileResult,
      file,
      (CBrokeredLauncher::_LaunchFileAsync::__l2::<lambda_73e619abd3ea6bf9c419d8bc954d0f15> *)options,
      (HSTRING__ *)operation);
    ptr = launchFileResult.ptr_;
    launchFileResult.ptr_ = 0LL;
    *v7 = ptr;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&launchFileResult);
    WindowsDeleteString((HSTRING)operation);
    result = 0LL;
  }
  catch ( ... )
  {
    LODWORD(operation) = wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           0x1DDu,
                           "shell\\twinui\\associationlaunch\\lib\\launcher.cpp",
                           v10);
    return (unsigned int)operation;
  }
  return result;
}
