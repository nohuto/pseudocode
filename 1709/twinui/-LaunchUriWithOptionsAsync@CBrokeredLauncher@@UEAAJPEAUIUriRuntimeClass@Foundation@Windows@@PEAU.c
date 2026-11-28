/*
 * XREFs of ?LaunchUriWithOptionsAsync@CBrokeredLauncher@@UEAAJPEAUIUriRuntimeClass@Foundation@Windows@@PEAUILauncherOptions@System@4@PEAPEAU?$IAsyncOperation@_N@34@@Z @ 0x1801A8DB0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180088868 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$_LaunchUriAsync@_NV?$CBasicResult@E$0A@@Internal@Windows@@@CBrokeredLauncher@@CA?AV?$ComPtr@U?$IAsyncOperation@_N@Foundation@Windows@@@WRL@Microsoft@@PEAUIUriRuntimeClass@Foundation@Windows@@PEAUILauncherOptions@System@6@PEAUHSTRING__@@@Z @ 0x18019EC6C (--$_LaunchUriAsync@_NV-$CBasicResult@E$0A@@Internal@Windows@@@CBrokeredLauncher@@CA-AV-$ComPtr@U.c)
 *     ?_CreateCorrelationVectorForLaunch@CBrokeredLauncher@@CAJPEAPEAUHSTRING__@@@Z @ 0x1801AD890 (-_CreateCorrelationVectorForLaunch@CBrokeredLauncher@@CAJPEAPEAUHSTRING__@@@Z.c)
 *     ?_ValidateOptionsAndSeterror@CBrokeredLauncher@@CAXPEAUILauncherOptions@System@Windows@@_N@Z @ 0x1801B2178 (-_ValidateOptionsAndSeterror@CBrokeredLauncher@@CAXPEAUILauncherOptions@System@Windows@@_N@Z.c)
 *     ?_ValidatePointerAndSetError@CBrokeredLauncher@@CAXPEAX@Z @ 0x1801B23E0 (-_ValidatePointerAndSetError@CBrokeredLauncher@@CAXPEAX@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CBrokeredLauncher::LaunchUriWithOptionsAsync(
        CBrokeredLauncher *this,
        Windows::System::ILauncherOptions *pUri,
        Windows::System::ILauncherOptions *pOptions,
        Windows::Foundation::IAsyncOperation<bool> **ppOperation)
{
  HRESULT CorrelationVectorForLaunch; // eax
  Windows::Foundation::IAsyncOperation<bool> *ptr; // rax
  const char *v9; // r9
  __int64 result; // rax
  Microsoft::WRL::Wrappers::HString correlationId; // [rsp+20h] [rbp-28h] BYREF
  Microsoft::WRL::ComPtr<Windows::Foundation::IAsyncOperation<bool> > launchUriResult; // [rsp+28h] [rbp-20h] BYREF
  __int64 v13; // [rsp+30h] [rbp-18h]
  void *retaddr; // [rsp+48h] [rbp+0h]

  v13 = -2LL;
  try
  {
    *ppOperation = 0LL;
    CBrokeredLauncher::_ValidatePointerAndSetError(pUri);
    CBrokeredLauncher::_ValidateOptionsAndSeterror(pOptions, 0);
    WindowsDeleteString(0LL);
    correlationId.hstr_ = 0LL;
    CorrelationVectorForLaunch = CBrokeredLauncher::_CreateCorrelationVectorForLaunch(&correlationId.hstr_);
    if ( CorrelationVectorForLaunch < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        0x13Eu,
        "shell\\twinui\\associationlaunch\\lib\\launcher.cpp",
        CorrelationVectorForLaunch);
    CBrokeredLauncher::_LaunchUriAsync<bool,Windows::Internal::CBasicResult<unsigned char,0>>(
      &launchUriResult,
      pUri,
      (CBrokeredLauncher::_LaunchUriAsync::__l2::<lambda_008c0162c1ac90c2a15aadcb0dbd7034> *)pOptions,
      correlationId.hstr_);
    ptr = launchUriResult.ptr_;
    launchUriResult.ptr_ = 0LL;
    *ppOperation = ptr;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&launchUriResult);
    WindowsDeleteString(correlationId.hstr_);
    correlationId.hstr_ = 0LL;
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           0x143u,
                           "shell\\twinui\\associationlaunch\\lib\\launcher.cpp",
                           v9);
  }
  return result;
}
