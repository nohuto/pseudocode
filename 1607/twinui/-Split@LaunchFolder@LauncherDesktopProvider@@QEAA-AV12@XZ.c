/*
 * XREFs of ?Split@LaunchFolder@LauncherDesktopProvider@@QEAA?AV12@XZ @ 0x1802D4D90
 * Callers:
 *     ?_LaunchFolderAsync@CBrokeredLauncher@@CAJPEAUIStorageFolder@Storage@Windows@@PEAUIFolderLauncherOptions@System@4@PEAPEAU?$IAsyncOperation@_N@Foundation@4@@Z @ 0x1802D866C (-_LaunchFolderAsync@CBrokeredLauncher@@CAJPEAUIStorageFolder@Storage@Windows@@PEAUIFolderLaunche.c)
 * Callees:
 *     ??0LaunchFolder@LauncherDesktopProvider@@QEAA@AEBV01@@Z @ 0x1802CAAC8 (--0LaunchFolder@LauncherDesktopProvider@@QEAA@AEBV01@@Z.c)
 *     ?IncrementExpectedStopCount@?$ActivityBase@VLauncherDesktopProvider@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x1802D12D0 (-IncrementExpectedStopCount@-$ActivityBase@VLauncherDesktopProvider@@$00$0EAAAAAAAAAAA@$04U_TlgR.c)
 */

LauncherDesktopProvider::LaunchFolder *__fastcall LauncherDesktopProvider::LaunchFolder::Split(
        const struct LauncherDesktopProvider::LaunchFolder *a1,
        LauncherDesktopProvider::LaunchFolder *a2)
{
  if ( **((_DWORD **)a1 + 6) != 1 )
    __fastfail(7u);
  wil::ActivityBase<LauncherDesktopProvider,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::IncrementExpectedStopCount((__int64)a1);
  LauncherDesktopProvider::LaunchFolder::LaunchFolder(a2, a1);
  return a2;
}
