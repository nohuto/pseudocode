/*
 * XREFs of ?LaunchUriWithOptionsAsync@CBrokeredLauncher@@UEAAJPEAUIUriRuntimeClass@Foundation@Windows@@PEAUILauncherOptions@System@4@PEAPEAU?$IAsyncOperation@_N@34@@Z @ 0x1802D23D0
 * Callers:
 *     <none>
 * Callees:
 *     ??$_LaunchUriAsync@_NV?$CBasicResult@E$0A@@Internal@Windows@@@CBrokeredLauncher@@CAJPEAUIUriRuntimeClass@Foundation@Windows@@PEAUILauncherOptions@System@3@PEAPEAU?$IAsyncOperation@_N@23@@Z @ 0x1802C8A3C (--$_LaunchUriAsync@_NV-$CBasicResult@E$0A@@Internal@Windows@@@CBrokeredLauncher@@CAJPEAUIUriRunt.c)
 *     ?_ValidateOptionsAndSeterror@CBrokeredLauncher@@CAJPEAUILauncherOptions@System@Windows@@_N@Z @ 0x1802D9BCC (-_ValidateOptionsAndSeterror@CBrokeredLauncher@@CAJPEAUILauncherOptions@System@Windows@@_N@Z.c)
 *     ?_ValidatePointerAndSetError@CBrokeredLauncher@@CAJPEAX@Z @ 0x1802D9DA0 (-_ValidatePointerAndSetError@CBrokeredLauncher@@CAJPEAX@Z.c)
 */

__int64 __fastcall CBrokeredLauncher::LaunchUriWithOptionsAsync(
        __int64 a1,
        void *a2,
        struct Windows::System::ILauncherOptions *a3,
        __int64 *a4)
{
  __int64 result; // rax

  *a4 = 0LL;
  result = CBrokeredLauncher::_ValidatePointerAndSetError(a2);
  if ( (int)result >= 0 )
  {
    result = CBrokeredLauncher::_ValidateOptionsAndSeterror(a3, 0);
    if ( (int)result >= 0 )
      return CBrokeredLauncher::_LaunchUriAsync<bool,Windows::Internal::CBasicResult<unsigned char,0>>(
               (__int64)a2,
               (__int64)a3,
               a4);
  }
  return result;
}
