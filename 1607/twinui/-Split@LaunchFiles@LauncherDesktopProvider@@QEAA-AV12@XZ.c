/*
 * XREFs of ?Split@LaunchFiles@LauncherDesktopProvider@@QEAA?AV12@XZ @ 0x1802D4D48
 * Callers:
 *     ??$_LaunchFileAsync@W4LaunchFileStatus@System@Windows@@V?$CBasicResult@W4LaunchFileStatus@System@Windows@@$03@Internal@3@@CBrokeredLauncher@@CAJPEAUIStorageFile@Storage@Windows@@PEAUILauncherOptions@System@3@PEAPEAU?$IAsyncOperation@W4LaunchFileStatus@System@Windows@@@Foundation@3@@Z @ 0x1802C8090 (--$_LaunchFileAsync@W4LaunchFileStatus@System@Windows@@V-$CBasicResult@W4LaunchFileStatus@System.c)
 *     ??$_LaunchFileAsync@_NV?$CBasicResult@E$0A@@Internal@Windows@@@CBrokeredLauncher@@CAJPEAUIStorageFile@Storage@Windows@@PEAUILauncherOptions@System@3@PEAPEAU?$IAsyncOperation@_N@Foundation@3@@Z @ 0x1802C83D0 (--$_LaunchFileAsync@_NV-$CBasicResult@E$0A@@Internal@Windows@@@CBrokeredLauncher@@CAJPEAUIStorag.c)
 * Callees:
 *     ??0LaunchFiles@LauncherDesktopProvider@@QEAA@AEBV01@@Z @ 0x1802CAAA0 (--0LaunchFiles@LauncherDesktopProvider@@QEAA@AEBV01@@Z.c)
 *     ?IncrementExpectedStopCount@?$ActivityBase@VLauncherDesktopProvider@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x1802D12D0 (-IncrementExpectedStopCount@-$ActivityBase@VLauncherDesktopProvider@@$00$0EAAAAAAAAAAA@$04U_TlgR.c)
 */

LauncherDesktopProvider::LaunchFiles *__fastcall LauncherDesktopProvider::LaunchFiles::Split(
        const struct LauncherDesktopProvider::LaunchFiles *a1,
        LauncherDesktopProvider::LaunchFiles *a2)
{
  if ( **((_DWORD **)a1 + 6) != 1 )
    __fastfail(7u);
  wil::ActivityBase<LauncherDesktopProvider,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::IncrementExpectedStopCount((__int64)a1);
  LauncherDesktopProvider::LaunchFiles::LaunchFiles(a2, a1);
  return a2;
}
