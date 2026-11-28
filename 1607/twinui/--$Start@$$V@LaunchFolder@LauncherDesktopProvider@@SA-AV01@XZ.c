/*
 * XREFs of ??$Start@$$V@LaunchFolder@LauncherDesktopProvider@@SA?AV01@XZ @ 0x1802C8020
 * Callers:
 *     ?_LaunchFolderAsync@CBrokeredLauncher@@CAJPEAUIStorageFolder@Storage@Windows@@PEAUIFolderLauncherOptions@System@4@PEAPEAU?$IAsyncOperation@_N@Foundation@4@@Z @ 0x1802D866C (-_LaunchFolderAsync@CBrokeredLauncher@@CAJPEAUIStorageFolder@Storage@Windows@@PEAUIFolderLaunche.c)
 * Callees:
 *     ??0?$ActivityBase@VLauncherDesktopProvider@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x1802C051C (--0-$ActivityBase@VLauncherDesktopProvider@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProvi.c)
 *     ?StartActivity@LaunchFolder@LauncherDesktopProvider@@QEAAXXZ @ 0x1802D4FE0 (-StartActivity@LaunchFolder@LauncherDesktopProvider@@QEAAXXZ.c)
 */

LauncherDesktopProvider::LaunchFolder *__fastcall LauncherDesktopProvider::LaunchFolder::Start<>(
        LauncherDesktopProvider::LaunchFolder *this)
{
  wil::ActivityBase<LauncherDesktopProvider,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<LauncherDesktopProvider,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>(
    this,
    (__int64)"LaunchFolder");
  *(_QWORD *)this = &LauncherDesktopProvider::LaunchFolder::`vftable';
  LauncherDesktopProvider::LaunchFolder::StartActivity(this);
  return this;
}
