/*
 * XREFs of ?LaunchUriWithOptionsAsync@CBrokeredLauncher@@UEAAJPEAUIUriRuntimeClass@Foundation@Windows@@PEAUILauncherOptions@System@4@PEAPEAU?$IAsyncOperation@_N@34@@Z @ 0x1801CB290
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049378 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1801BA090 (-_Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$_LaunchUriAsync@_NV?$CBasicResult@E$0A@@Internal@Windows@@@CBrokeredLauncher@@CAJPEAUIUriRuntimeClass@Foundation@Windows@@PEAUILauncherOptions@System@3@PEAUHSTRING__@@PEAPEAU?$IAsyncOperation@_N@23@@Z @ 0x1801C11A8 (--$_LaunchUriAsync@_NV-$CBasicResult@E$0A@@Internal@Windows@@@CBrokeredLauncher@@CAJPEAUIUriRunt.c)
 *     ?_CreateCorrelationVectorForLaunch@CBrokeredLauncher@@CAJPEAPEAUHSTRING__@@@Z @ 0x1801CF794 (-_CreateCorrelationVectorForLaunch@CBrokeredLauncher@@CAJPEAPEAUHSTRING__@@@Z.c)
 *     ?_ValidateOptionsAndSeterror@CBrokeredLauncher@@CAJPEAUILauncherOptions@System@Windows@@_N@Z @ 0x1801D3340 (-_ValidateOptionsAndSeterror@CBrokeredLauncher@@CAJPEAUILauncherOptions@System@Windows@@_N@Z.c)
 *     ?_ValidatePointerAndSetError@CBrokeredLauncher@@CAJPEAX@Z @ 0x1801D3520 (-_ValidatePointerAndSetError@CBrokeredLauncher@@CAJPEAX@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CBrokeredLauncher::LaunchUriWithOptionsAsync(
        CBrokeredLauncher *this,
        Windows::System::ILauncherOptions *pUri,
        Windows::System::ILauncherOptions *pOptions,
        Windows::Foundation::IAsyncOperation<bool> **ppOperation)
{
  HRESULT v7; // eax
  HRESULT v8; // eax
  HRESULT CorrelationVectorForLaunch; // eax
  HRESULT v10; // eax
  const char *v11; // r9
  __int64 result; // rax
  void *retaddr; // [rsp+38h] [rbp+0h]
  Microsoft::WRL::Wrappers::HString correlationId; // [rsp+58h] [rbp+20h] BYREF

  try
  {
    *ppOperation = 0LL;
    v7 = CBrokeredLauncher::_ValidatePointerAndSetError(pUri);
    if ( v7 < 0 )
      wil::details::in1diag3::_Throw_Hr(retaddr, 0x12Fu, "shell\\twinui\\associationlaunch\\lib\\launcher.cpp", v7);
    v8 = CBrokeredLauncher::_ValidateOptionsAndSeterror(pOptions, 0);
    if ( v8 < 0 )
      wil::details::in1diag3::_Throw_Hr(retaddr, 0x130u, "shell\\twinui\\associationlaunch\\lib\\launcher.cpp", v8);
    correlationId.hstr_ = 0LL;
    WindowsDeleteString(0LL);
    correlationId.hstr_ = 0LL;
    CorrelationVectorForLaunch = CBrokeredLauncher::_CreateCorrelationVectorForLaunch(&correlationId.hstr_);
    if ( CorrelationVectorForLaunch < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        0x133u,
        "shell\\twinui\\associationlaunch\\lib\\launcher.cpp",
        CorrelationVectorForLaunch);
    v10 = CBrokeredLauncher::_LaunchUriAsync<bool,Windows::Internal::CBasicResult<unsigned char,0>>(
            pUri,
            (CBrokeredLauncher::_LaunchUriAsync::__l20::<lambda_122af858cc2621823f08b8bdcc255416> *)pOptions,
            correlationId.hstr_,
            ppOperation);
    if ( v10 < 0 )
      wil::details::in1diag3::_Throw_Hr(retaddr, 0x134u, "shell\\twinui\\associationlaunch\\lib\\launcher.cpp", v10);
    WindowsDeleteString(correlationId.hstr_);
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           0x136u,
                           "shell\\twinui\\associationlaunch\\lib\\launcher.cpp",
                           v11);
  }
  return result;
}
