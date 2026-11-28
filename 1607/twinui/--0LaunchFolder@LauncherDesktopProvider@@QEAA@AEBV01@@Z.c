/*
 * XREFs of ??0LaunchFolder@LauncherDesktopProvider@@QEAA@AEBV01@@Z @ 0x1802CAAC8
 * Callers:
 *     ??0?$COperationLambda2@V?$CCallAsyncStagedLambda@V_lambda_0d80ebe1abb20a382bac705a2f7d6a9d_@@@Internal@Windows@@V?$CBasicResult@E$0A@@23@UIStorageFolder@Storage@3@UIFolderLauncherOptions@System@3@@Internal@Windows@@QEAA@PEAUIStorageFolder@Storage@2@PEAUIFolderLauncherOptions@System@2@AEBV_lambda_0d80ebe1abb20a382bac705a2f7d6a9d_@@@Z @ 0x1802C9498 (--0-$COperationLambda2@V-$CCallAsyncStagedLambda@V_lambda_0d80ebe1abb20a382bac705a2f7d6a9d_@@@In.c)
 *     ?Split@LaunchFolder@LauncherDesktopProvider@@QEAA?AV12@XZ @ 0x1802D4D90 (-Split@LaunchFolder@LauncherDesktopProvider@@QEAA-AV12@XZ.c)
 *     ?_LaunchFolderAsync@CBrokeredLauncher@@CAJPEAUIStorageFolder@Storage@Windows@@PEAUIFolderLauncherOptions@System@4@PEAPEAU?$IAsyncOperation@_N@Foundation@4@@Z @ 0x1802D866C (-_LaunchFolderAsync@CBrokeredLauncher@@CAJPEAUIStorageFolder@Storage@Windows@@PEAUIFolderLaunche.c)
 * Callees:
 *     ??0?$ActivityBase@VLauncherDesktopProvider@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@AEBV01@@Z @ 0x1802C8ECC (--0-$ActivityBase@VLauncherDesktopProvider@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag__ea_1802C8ECC.c)
 */

LauncherDesktopProvider::LaunchFolder *__fastcall LauncherDesktopProvider::LaunchFolder::LaunchFolder(
        LauncherDesktopProvider::LaunchFolder *this,
        const struct LauncherDesktopProvider::LaunchFolder *a2)
{
  wil::ActivityBase<LauncherDesktopProvider,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<LauncherDesktopProvider,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>(
    this,
    (__int64)a2);
  *(_QWORD *)this = &LauncherDesktopProvider::LaunchFolder::`vftable';
  return this;
}
