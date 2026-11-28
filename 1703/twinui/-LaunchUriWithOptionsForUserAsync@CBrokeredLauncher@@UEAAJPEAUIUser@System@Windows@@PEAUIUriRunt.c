/*
 * XREFs of ?LaunchUriWithOptionsForUserAsync@CBrokeredLauncher@@UEAAJPEAUIUser@System@Windows@@PEAUIUriRuntimeClass@Foundation@4@PEAUILauncherOptions@34@PEAPEAU?$IAsyncOperation@W4LaunchUriStatus@System@Windows@@@64@@Z @ 0x1801CB3E0
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049378 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1801BA090 (-_Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$_LaunchUriAsync@W4LaunchUriStatus@System@Windows@@V?$CBasicResult@W4LaunchUriStatus@System@Windows@@$02@Internal@3@@CBrokeredLauncher@@CAJPEAUIUriRuntimeClass@Foundation@Windows@@PEAUILauncherOptions@System@3@PEAUHSTRING__@@PEAPEAU?$IAsyncOperation@W4LaunchUriStatus@System@Windows@@@23@@Z @ 0x1801C0D60 (--$_LaunchUriAsync@W4LaunchUriStatus@System@Windows@@V-$CBasicResult@W4LaunchUriStatus@System@Wi.c)
 *     ?_CreateCorrelationVectorForLaunch@CBrokeredLauncher@@CAJPEAPEAUHSTRING__@@@Z @ 0x1801CF794 (-_CreateCorrelationVectorForLaunch@CBrokeredLauncher@@CAJPEAPEAUHSTRING__@@@Z.c)
 *     ?_ValidateOptionsAndSeterror@CBrokeredLauncher@@CAJPEAUILauncherOptions@System@Windows@@_N@Z @ 0x1801D3340 (-_ValidateOptionsAndSeterror@CBrokeredLauncher@@CAJPEAUILauncherOptions@System@Windows@@_N@Z.c)
 *     ?_ValidatePointerAndSetError@CBrokeredLauncher@@CAJPEAX@Z @ 0x1801D3520 (-_ValidatePointerAndSetError@CBrokeredLauncher@@CAJPEAX@Z.c)
 *     ?_ValidateUserAndSetError@CBrokeredLauncher@@CAJPEAUIUser@System@Windows@@@Z @ 0x1801D3558 (-_ValidateUserAndSetError@CBrokeredLauncher@@CAJPEAUIUser@System@Windows@@@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CBrokeredLauncher::LaunchUriWithOptionsForUserAsync(
        CBrokeredLauncher *this,
        Windows::System::IUser *user,
        Windows::System::ILauncherOptions *uri,
        Windows::System::ILauncherOptions *options,
        Windows::Foundation::IAsyncOperation<enum Windows::System::LaunchUriStatus> **operation)
{
  Windows::Foundation::IAsyncOperation<enum Windows::System::LaunchUriStatus> **v7; // rsi
  HRESULT v8; // eax
  HRESULT v9; // eax
  HRESULT v10; // eax
  HRESULT CorrelationVectorForLaunch; // eax
  unsigned int v12; // ebx
  const char *v13; // r9
  __int64 result; // rax
  void *retaddr; // [rsp+38h] [rbp+0h]

  try
  {
    v7 = operation;
    *operation = 0LL;
    v8 = CBrokeredLauncher::_ValidateUserAndSetError(user);
    if ( v8 < 0 )
      wil::details::in1diag3::_Throw_Hr(retaddr, 0x175u, "shell\\twinui\\associationlaunch\\lib\\launcher.cpp", v8);
    v9 = CBrokeredLauncher::_ValidatePointerAndSetError(uri);
    if ( v9 < 0 )
      wil::details::in1diag3::_Throw_Hr(retaddr, 0x176u, "shell\\twinui\\associationlaunch\\lib\\launcher.cpp", v9);
    v10 = CBrokeredLauncher::_ValidateOptionsAndSeterror(options, 0);
    if ( v10 < 0 )
      wil::details::in1diag3::_Throw_Hr(retaddr, 0x177u, "shell\\twinui\\associationlaunch\\lib\\launcher.cpp", v10);
    operation = 0LL;
    WindowsDeleteString(0LL);
    operation = 0LL;
    CorrelationVectorForLaunch = CBrokeredLauncher::_CreateCorrelationVectorForLaunch((HSTRING__ **)&operation);
    if ( CorrelationVectorForLaunch < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        0x17Au,
        "shell\\twinui\\associationlaunch\\lib\\launcher.cpp",
        CorrelationVectorForLaunch);
    v12 = CBrokeredLauncher::_LaunchUriAsync<enum Windows::System::LaunchUriStatus,Windows::Internal::CBasicResult<enum Windows::System::LaunchUriStatus,3>>(
            uri,
            (CBrokeredLauncher::_LaunchUriAsync::__l20::<lambda_1cee751240d47cf64d575ab2c44c9828> *)options,
            (HSTRING)operation,
            v7);
    WindowsDeleteString((HSTRING)operation);
    result = v12;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           0x17Cu,
                           "shell\\twinui\\associationlaunch\\lib\\launcher.cpp",
                           v13);
  }
  return result;
}
