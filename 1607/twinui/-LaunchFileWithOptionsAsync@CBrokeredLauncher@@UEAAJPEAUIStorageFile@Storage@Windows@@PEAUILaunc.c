/*
 * XREFs of ?LaunchFileWithOptionsAsync@CBrokeredLauncher@@UEAAJPEAUIStorageFile@Storage@Windows@@PEAUILauncherOptions@System@4@PEAPEAU?$IAsyncOperation@_N@Foundation@4@@Z @ 0x1802D1E80
 * Callers:
 *     <none>
 * Callees:
 *     ??$_LaunchFileAsync@_NV?$CBasicResult@E$0A@@Internal@Windows@@@CBrokeredLauncher@@CAJPEAUIStorageFile@Storage@Windows@@PEAUILauncherOptions@System@3@PEAPEAU?$IAsyncOperation@_N@Foundation@3@@Z @ 0x1802C83D0 (--$_LaunchFileAsync@_NV-$CBasicResult@E$0A@@Internal@Windows@@@CBrokeredLauncher@@CAJPEAUIStorag.c)
 *     ?_ValidateOptionsAndSeterror@CBrokeredLauncher@@CAJPEAUILauncherOptions@System@Windows@@_N@Z @ 0x1802D9BCC (-_ValidateOptionsAndSeterror@CBrokeredLauncher@@CAJPEAUILauncherOptions@System@Windows@@_N@Z.c)
 *     ?_ValidatePointerAndSetError@CBrokeredLauncher@@CAJPEAX@Z @ 0x1802D9DA0 (-_ValidatePointerAndSetError@CBrokeredLauncher@@CAJPEAX@Z.c)
 */

__int64 __fastcall CBrokeredLauncher::LaunchFileWithOptionsAsync(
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
    result = CBrokeredLauncher::_ValidateOptionsAndSeterror(a3, 1);
    if ( (int)result >= 0 )
      return CBrokeredLauncher::_LaunchFileAsync<bool,Windows::Internal::CBasicResult<unsigned char,0>>(
               (__int64)a2,
               (__int64)a3,
               a4);
  }
  return result;
}
