/*
 * XREFs of ?LaunchFileWithOptionsAsync@CBrokeredLauncher@@UEAAJPEAUIStorageFile@Storage@Windows@@PEAUILauncherOptions@System@4@PEAPEAU?$IAsyncOperation@_N@Foundation@4@@Z @ 0x1801CA910
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049378 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1801BA090 (-_Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$_LaunchFileAsync@_NV?$CBasicResult@E$0A@@Internal@Windows@@@CBrokeredLauncher@@CAJPEAUIStorageFile@Storage@Windows@@PEAUILauncherOptions@System@3@PEAUHSTRING__@@PEAPEAU?$IAsyncOperation@_N@Foundation@3@@Z @ 0x1801C09B4 (--$_LaunchFileAsync@_NV-$CBasicResult@E$0A@@Internal@Windows@@@CBrokeredLauncher@@CAJPEAUIStorag.c)
 *     ?_CreateCorrelationVectorForLaunch@CBrokeredLauncher@@CAJPEAPEAUHSTRING__@@@Z @ 0x1801CF794 (-_CreateCorrelationVectorForLaunch@CBrokeredLauncher@@CAJPEAPEAUHSTRING__@@@Z.c)
 *     ?_ValidateOptionsAndSeterror@CBrokeredLauncher@@CAJPEAUILauncherOptions@System@Windows@@_N@Z @ 0x1801D3340 (-_ValidateOptionsAndSeterror@CBrokeredLauncher@@CAJPEAUILauncherOptions@System@Windows@@_N@Z.c)
 *     ?_ValidatePointerAndSetError@CBrokeredLauncher@@CAJPEAX@Z @ 0x1801D3520 (-_ValidatePointerAndSetError@CBrokeredLauncher@@CAJPEAX@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CBrokeredLauncher::LaunchFileWithOptionsAsync(
        CBrokeredLauncher *this,
        Windows::System::ILauncherOptions *pStorageFile,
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
    v7 = CBrokeredLauncher::_ValidatePointerAndSetError(pStorageFile);
    if ( v7 < 0 )
      wil::details::in1diag3::_Throw_Hr(retaddr, 0x118u, "shell\\twinui\\associationlaunch\\lib\\launcher.cpp", v7);
    v8 = CBrokeredLauncher::_ValidateOptionsAndSeterror(pOptions, 1);
    if ( v8 < 0 )
      wil::details::in1diag3::_Throw_Hr(retaddr, 0x119u, "shell\\twinui\\associationlaunch\\lib\\launcher.cpp", v8);
    correlationId.hstr_ = 0LL;
    WindowsDeleteString(0LL);
    correlationId.hstr_ = 0LL;
    CorrelationVectorForLaunch = CBrokeredLauncher::_CreateCorrelationVectorForLaunch(&correlationId.hstr_);
    if ( CorrelationVectorForLaunch < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        0x11Cu,
        "shell\\twinui\\associationlaunch\\lib\\launcher.cpp",
        CorrelationVectorForLaunch);
    v10 = CBrokeredLauncher::_LaunchFileAsync<bool,Windows::Internal::CBasicResult<unsigned char,0>>(
            pStorageFile,
            (CBrokeredLauncher::_LaunchFileAsync::__l11::<lambda_728d5297bcc969e7d53bc56e0e6c11ce> *)pOptions,
            correlationId.hstr_,
            ppOperation);
    if ( v10 < 0 )
      wil::details::in1diag3::_Throw_Hr(retaddr, 0x11Du, "shell\\twinui\\associationlaunch\\lib\\launcher.cpp", v10);
    WindowsDeleteString(correlationId.hstr_);
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           0x11Fu,
                           "shell\\twinui\\associationlaunch\\lib\\launcher.cpp",
                           v11);
  }
  return result;
}
