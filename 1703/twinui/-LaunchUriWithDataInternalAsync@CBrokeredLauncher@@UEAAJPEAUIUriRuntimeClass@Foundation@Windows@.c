/*
 * XREFs of ?LaunchUriWithDataInternalAsync@CBrokeredLauncher@@UEAAJPEAUIUriRuntimeClass@Foundation@Windows@@PEAUILauncherOptions@System@4@PEAUIPropertySet@Collections@34@PEAUHSTRING__@@PEAPEAU?$IAsyncOperation@_N@34@@Z @ 0x1801CB190
 * Callers:
 *     <none>
 * Callees:
 *     ?_Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1801BA090 (-_Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$_LaunchUriAsync@_NV?$CBasicResult@E$0A@@Internal@Windows@@@CBrokeredLauncher@@CAJPEAUIUriRuntimeClass@Foundation@Windows@@PEAUILauncherOptions@System@3@PEAUHSTRING__@@PEAPEAU?$IAsyncOperation@_N@23@@Z @ 0x1801C11A8 (--$_LaunchUriAsync@_NV-$CBasicResult@E$0A@@Internal@Windows@@@CBrokeredLauncher@@CAJPEAUIUriRunt.c)
 *     ?_ValidateOptionsAndSeterror@CBrokeredLauncher@@CAJPEAUILauncherOptions@System@Windows@@_N@Z @ 0x1801D3340 (-_ValidateOptionsAndSeterror@CBrokeredLauncher@@CAJPEAUILauncherOptions@System@Windows@@_N@Z.c)
 *     ?_ValidatePointerAndSetError@CBrokeredLauncher@@CAJPEAX@Z @ 0x1801D3520 (-_ValidatePointerAndSetError@CBrokeredLauncher@@CAJPEAX@Z.c)
 */

__int64 __fastcall CBrokeredLauncher::LaunchUriWithDataInternalAsync(
        CBrokeredLauncher *this,
        Windows::System::ILauncherOptions *uri,
        Windows::System::ILauncherOptions *options,
        Windows::Foundation::Collections::IPropertySet *__formal,
        HSTRING__ *correlationId,
        Windows::Foundation::IAsyncOperation<bool> **operation)
{
  HRESULT v8; // eax
  HRESULT v9; // eax
  HRESULT v10; // eax
  const char *v11; // r9
  __int64 result; // rax
  void *retaddr; // [rsp+38h] [rbp+0h]

  try
  {
    *operation = 0LL;
    v8 = CBrokeredLauncher::_ValidatePointerAndSetError(uri);
    if ( v8 < 0 )
      wil::details::in1diag3::_Throw_Hr(retaddr, 0x141u, "shell\\twinui\\associationlaunch\\lib\\launcher.cpp", v8);
    if ( options )
    {
      v9 = CBrokeredLauncher::_ValidateOptionsAndSeterror(options, 0);
      if ( v9 < 0 )
        wil::details::in1diag3::_Throw_Hr(retaddr, 0x144u, "shell\\twinui\\associationlaunch\\lib\\launcher.cpp", v9);
    }
    v10 = CBrokeredLauncher::_LaunchUriAsync<bool,Windows::Internal::CBasicResult<unsigned char,0>>(
            uri,
            (CBrokeredLauncher::_LaunchUriAsync::__l20::<lambda_122af858cc2621823f08b8bdcc255416> *)options,
            correlationId,
            operation);
    if ( v10 < 0 )
      wil::details::in1diag3::_Throw_Hr(retaddr, 0x146u, "shell\\twinui\\associationlaunch\\lib\\launcher.cpp", v10);
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           0x149u,
                           "shell\\twinui\\associationlaunch\\lib\\launcher.cpp",
                           v11);
  }
  return result;
}
