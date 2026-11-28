/*
 * XREFs of ?LaunchFileWithOptionsForUserAsync@CBrokeredLauncher@@UEAAJPEAUIUser@System@Windows@@PEAUIStorageFile@Storage@4@PEAUILauncherOptions@34@PEAPEAU?$IAsyncOperation@W4LaunchFileStatus@System@Windows@@@Foundation@4@@Z @ 0x1801CAA60
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049378 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1801BA090 (-_Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$_LaunchFileAsync@W4LaunchFileStatus@System@Windows@@V?$CBasicResult@W4LaunchFileStatus@System@Windows@@$03@Internal@3@@CBrokeredLauncher@@CAJPEAUIStorageFile@Storage@Windows@@PEAUILauncherOptions@System@3@PEAUHSTRING__@@PEAPEAU?$IAsyncOperation@W4LaunchFileStatus@System@Windows@@@Foundation@3@@Z @ 0x1801C0608 (--$_LaunchFileAsync@W4LaunchFileStatus@System@Windows@@V-$CBasicResult@W4LaunchFileStatus@System.c)
 *     ?_CreateCorrelationVectorForLaunch@CBrokeredLauncher@@CAJPEAPEAUHSTRING__@@@Z @ 0x1801CF794 (-_CreateCorrelationVectorForLaunch@CBrokeredLauncher@@CAJPEAPEAUHSTRING__@@@Z.c)
 *     ?_ValidateOptionsAndSeterror@CBrokeredLauncher@@CAJPEAUILauncherOptions@System@Windows@@_N@Z @ 0x1801D3340 (-_ValidateOptionsAndSeterror@CBrokeredLauncher@@CAJPEAUILauncherOptions@System@Windows@@_N@Z.c)
 *     ?_ValidatePointerAndSetError@CBrokeredLauncher@@CAJPEAX@Z @ 0x1801D3520 (-_ValidatePointerAndSetError@CBrokeredLauncher@@CAJPEAX@Z.c)
 *     ?_ValidateUserAndSetError@CBrokeredLauncher@@CAJPEAUIUser@System@Windows@@@Z @ 0x1801D3558 (-_ValidateUserAndSetError@CBrokeredLauncher@@CAJPEAUIUser@System@Windows@@@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CBrokeredLauncher::LaunchFileWithOptionsForUserAsync(
        CBrokeredLauncher *this,
        Windows::System::IUser *user,
        Windows::System::ILauncherOptions *file,
        Windows::System::ILauncherOptions *options,
        Windows::Foundation::IAsyncOperation<enum Windows::System::LaunchFileStatus> **operation)
{
  Windows::Foundation::IAsyncOperation<enum Windows::System::LaunchFileStatus> **v7; // rsi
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
      wil::details::in1diag3::_Throw_Hr(retaddr, 0x1C1u, "shell\\twinui\\associationlaunch\\lib\\launcher.cpp", v8);
    v9 = CBrokeredLauncher::_ValidatePointerAndSetError(file);
    if ( v9 < 0 )
      wil::details::in1diag3::_Throw_Hr(retaddr, 0x1C2u, "shell\\twinui\\associationlaunch\\lib\\launcher.cpp", v9);
    v10 = CBrokeredLauncher::_ValidateOptionsAndSeterror(options, 1);
    if ( v10 < 0 )
      wil::details::in1diag3::_Throw_Hr(retaddr, 0x1C3u, "shell\\twinui\\associationlaunch\\lib\\launcher.cpp", v10);
    operation = 0LL;
    WindowsDeleteString(0LL);
    operation = 0LL;
    CorrelationVectorForLaunch = CBrokeredLauncher::_CreateCorrelationVectorForLaunch((HSTRING__ **)&operation);
    if ( CorrelationVectorForLaunch < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        0x1C6u,
        "shell\\twinui\\associationlaunch\\lib\\launcher.cpp",
        CorrelationVectorForLaunch);
    v12 = CBrokeredLauncher::_LaunchFileAsync<enum Windows::System::LaunchFileStatus,Windows::Internal::CBasicResult<enum Windows::System::LaunchFileStatus,4>>(
            file,
            (CBrokeredLauncher::_LaunchFileAsync::__l11::<lambda_94b0e4456fe76bc89fa8d7fcbec895e6> *)options,
            (HSTRING)operation,
            v7);
    WindowsDeleteString((HSTRING)operation);
    result = v12;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           0x1C8u,
                           "shell\\twinui\\associationlaunch\\lib\\launcher.cpp",
                           v13);
  }
  return result;
}
