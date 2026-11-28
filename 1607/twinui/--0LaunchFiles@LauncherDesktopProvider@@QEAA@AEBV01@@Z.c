/*
 * XREFs of ??0LaunchFiles@LauncherDesktopProvider@@QEAA@AEBV01@@Z @ 0x1802CAAA0
 * Callers:
 *     ??$_LaunchFileAsync@W4LaunchFileStatus@System@Windows@@V?$CBasicResult@W4LaunchFileStatus@System@Windows@@$03@Internal@3@@CBrokeredLauncher@@CAJPEAUIStorageFile@Storage@Windows@@PEAUILauncherOptions@System@3@PEAPEAU?$IAsyncOperation@W4LaunchFileStatus@System@Windows@@@Foundation@3@@Z @ 0x1802C8090 (--$_LaunchFileAsync@W4LaunchFileStatus@System@Windows@@V-$CBasicResult@W4LaunchFileStatus@System.c)
 *     ??$_LaunchFileAsync@_NV?$CBasicResult@E$0A@@Internal@Windows@@@CBrokeredLauncher@@CAJPEAUIStorageFile@Storage@Windows@@PEAUILauncherOptions@System@3@PEAPEAU?$IAsyncOperation@_N@Foundation@3@@Z @ 0x1802C83D0 (--$_LaunchFileAsync@_NV-$CBasicResult@E$0A@@Internal@Windows@@@CBrokeredLauncher@@CAJPEAUIStorag.c)
 *     ??0?$COperationLambda2@V?$CCallAsyncStagedLambda@V_lambda_f0675afadab93eb0308d9816c83cddb5_@@@Internal@Windows@@V?$CBasicResult@E$0A@@23@UIStorageFile@Storage@3@UILauncherOptions@System@3@@Internal@Windows@@QEAA@PEAUIStorageFile@Storage@2@PEAUILauncherOptions@System@2@AEBV_lambda_f0675afadab93eb0308d9816c83cddb5_@@@Z @ 0x1802C9854 (--0-$COperationLambda2@V-$CCallAsyncStagedLambda@V_lambda_f0675afadab93eb0308d9816c83cddb5_@@@In.c)
 *     ??0?$COperationLambda2@V?$CCallAsyncStagedLambda@V_lambda_f1ff091153a998017ed5ad603ecc5a9a_@@@Internal@Windows@@V?$CBasicResult@W4LaunchFileStatus@System@Windows@@$03@23@UIStorageFile@Storage@3@UILauncherOptions@System@3@@Internal@Windows@@QEAA@PEAUIStorageFile@Storage@2@PEAUILauncherOptions@System@2@AEBV_lambda_f1ff091153a998017ed5ad603ecc5a9a_@@@Z @ 0x1802C9984 (--0-$COperationLambda2@V-$CCallAsyncStagedLambda@V_lambda_f1ff091153a998017ed5ad603ecc5a9a_@@@In.c)
 *     ?Split@LaunchFiles@LauncherDesktopProvider@@QEAA?AV12@XZ @ 0x1802D4D48 (-Split@LaunchFiles@LauncherDesktopProvider@@QEAA-AV12@XZ.c)
 * Callees:
 *     ??0?$ActivityBase@VLauncherDesktopProvider@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@AEBV01@@Z @ 0x1802C8ECC (--0-$ActivityBase@VLauncherDesktopProvider@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag__ea_1802C8ECC.c)
 */

LauncherDesktopProvider::LaunchFiles *__fastcall LauncherDesktopProvider::LaunchFiles::LaunchFiles(
        LauncherDesktopProvider::LaunchFiles *this,
        const struct LauncherDesktopProvider::LaunchFiles *a2)
{
  wil::ActivityBase<LauncherDesktopProvider,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<LauncherDesktopProvider,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>(
    this,
    (__int64)a2);
  *(_QWORD *)this = &LauncherDesktopProvider::LaunchFiles::`vftable';
  return this;
}
