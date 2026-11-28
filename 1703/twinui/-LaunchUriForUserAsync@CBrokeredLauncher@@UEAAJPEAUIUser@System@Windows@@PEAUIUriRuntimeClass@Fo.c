/*
 * XREFs of ?LaunchUriForUserAsync@CBrokeredLauncher@@UEAAJPEAUIUser@System@Windows@@PEAUIUriRuntimeClass@Foundation@4@PEAPEAU?$IAsyncOperation@W4LaunchUriStatus@System@Windows@@@64@@Z @ 0x1801CB070
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049378 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1801BA090 (-_Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$_LaunchUriAsync@W4LaunchUriStatus@System@Windows@@V?$CBasicResult@W4LaunchUriStatus@System@Windows@@$02@Internal@3@@CBrokeredLauncher@@CAJPEAUIUriRuntimeClass@Foundation@Windows@@PEAUILauncherOptions@System@3@PEAUHSTRING__@@PEAPEAU?$IAsyncOperation@W4LaunchUriStatus@System@Windows@@@23@@Z @ 0x1801C0D60 (--$_LaunchUriAsync@W4LaunchUriStatus@System@Windows@@V-$CBasicResult@W4LaunchUriStatus@System@Wi.c)
 *     ?_CreateCorrelationVectorForLaunch@CBrokeredLauncher@@CAJPEAPEAUHSTRING__@@@Z @ 0x1801CF794 (-_CreateCorrelationVectorForLaunch@CBrokeredLauncher@@CAJPEAPEAUHSTRING__@@@Z.c)
 *     ?_ValidatePointerAndSetError@CBrokeredLauncher@@CAJPEAX@Z @ 0x1801D3520 (-_ValidatePointerAndSetError@CBrokeredLauncher@@CAJPEAX@Z.c)
 *     ?_ValidateUserAndSetError@CBrokeredLauncher@@CAJPEAUIUser@System@Windows@@@Z @ 0x1801D3558 (-_ValidateUserAndSetError@CBrokeredLauncher@@CAJPEAUIUser@System@Windows@@@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CBrokeredLauncher::LaunchUriForUserAsync(
        CBrokeredLauncher *this,
        Windows::System::IUser *user,
        Windows::System::ILauncherOptions *uri,
        Windows::Foundation::IAsyncOperation<enum Windows::System::LaunchUriStatus> **operation)
{
  HRESULT v6; // eax
  HRESULT v7; // eax
  HRESULT CorrelationVectorForLaunch; // eax
  unsigned int v9; // ebx
  const char *v10; // r9
  __int64 result; // rax
  void *retaddr; // [rsp+38h] [rbp+0h]
  Microsoft::WRL::Wrappers::HString correlationId; // [rsp+58h] [rbp+20h] BYREF

  try
  {
    *operation = 0LL;
    v6 = CBrokeredLauncher::_ValidateUserAndSetError(user);
    if ( v6 < 0 )
      wil::details::in1diag3::_Throw_Hr(retaddr, 0x16Au, "shell\\twinui\\associationlaunch\\lib\\launcher.cpp", v6);
    v7 = CBrokeredLauncher::_ValidatePointerAndSetError(uri);
    if ( v7 < 0 )
      wil::details::in1diag3::_Throw_Hr(retaddr, 0x16Bu, "shell\\twinui\\associationlaunch\\lib\\launcher.cpp", v7);
    correlationId.hstr_ = 0LL;
    WindowsDeleteString(0LL);
    correlationId.hstr_ = 0LL;
    CorrelationVectorForLaunch = CBrokeredLauncher::_CreateCorrelationVectorForLaunch(&correlationId.hstr_);
    if ( CorrelationVectorForLaunch < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        0x16Eu,
        "shell\\twinui\\associationlaunch\\lib\\launcher.cpp",
        CorrelationVectorForLaunch);
    v9 = CBrokeredLauncher::_LaunchUriAsync<enum Windows::System::LaunchUriStatus,Windows::Internal::CBasicResult<enum Windows::System::LaunchUriStatus,3>>(
           uri,
           0LL,
           correlationId.hstr_,
           operation);
    WindowsDeleteString(correlationId.hstr_);
    result = v9;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           0x170u,
                           "shell\\twinui\\associationlaunch\\lib\\launcher.cpp",
                           v10);
  }
  return result;
}
