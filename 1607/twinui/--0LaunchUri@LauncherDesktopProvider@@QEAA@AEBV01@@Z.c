/*
 * XREFs of ??0LaunchUri@LauncherDesktopProvider@@QEAA@AEBV01@@Z @ 0x1802CAAF0
 * Callers:
 *     ??$_LaunchUriAsync@W4LaunchUriStatus@System@Windows@@V?$CBasicResult@W4LaunchUriStatus@System@Windows@@$02@Internal@3@@CBrokeredLauncher@@CAJPEAUIUriRuntimeClass@Foundation@Windows@@PEAUILauncherOptions@System@3@PEAPEAU?$IAsyncOperation@W4LaunchUriStatus@System@Windows@@@23@@Z @ 0x1802C8710 (--$_LaunchUriAsync@W4LaunchUriStatus@System@Windows@@V-$CBasicResult@W4LaunchUriStatus@System@Wi.c)
 *     ??$_LaunchUriAsync@_NV?$CBasicResult@E$0A@@Internal@Windows@@@CBrokeredLauncher@@CAJPEAUIUriRuntimeClass@Foundation@Windows@@PEAUILauncherOptions@System@3@PEAPEAU?$IAsyncOperation@_N@23@@Z @ 0x1802C8A3C (--$_LaunchUriAsync@_NV-$CBasicResult@E$0A@@Internal@Windows@@@CBrokeredLauncher@@CAJPEAUIUriRunt.c)
 *     ??0?$COperationLambda2@V?$CCallAsyncStagedLambda@V_lambda_3db657fc9bb01e9bd159befc540be7c5_@@@Internal@Windows@@V?$CBasicResult@E$0A@@23@UIUriRuntimeClass@Foundation@3@UILauncherOptions@System@3@@Internal@Windows@@QEAA@PEAUIUriRuntimeClass@Foundation@2@PEAUILauncherOptions@System@2@AEBV_lambda_3db657fc9bb01e9bd159befc540be7c5_@@@Z @ 0x1802C9614 (--0-$COperationLambda2@V-$CCallAsyncStagedLambda@V_lambda_3db657fc9bb01e9bd159befc540be7c5_@@@In.c)
 *     ??0?$COperationLambda2@V?$CCallAsyncStagedLambda@V_lambda_3fcdb09b0b15e9cfca21106f90baa820_@@@Internal@Windows@@V?$CBasicResult@W4LaunchUriStatus@System@Windows@@$02@23@UIUriRuntimeClass@Foundation@3@UILauncherOptions@System@3@@Internal@Windows@@QEAA@PEAUIUriRuntimeClass@Foundation@2@PEAUILauncherOptions@System@2@AEBV_lambda_3fcdb09b0b15e9cfca21106f90baa820_@@@Z @ 0x1802C9734 (--0-$COperationLambda2@V-$CCallAsyncStagedLambda@V_lambda_3fcdb09b0b15e9cfca21106f90baa820_@@@In.c)
 *     ?Split@LaunchUri@LauncherDesktopProvider@@QEAA?AV12@XZ @ 0x1802D4DD8 (-Split@LaunchUri@LauncherDesktopProvider@@QEAA-AV12@XZ.c)
 * Callees:
 *     ??0?$ActivityBase@VLauncherDesktopProvider@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@AEBV01@@Z @ 0x1802C8ECC (--0-$ActivityBase@VLauncherDesktopProvider@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag__ea_1802C8ECC.c)
 */

LauncherDesktopProvider::LaunchUri *__fastcall LauncherDesktopProvider::LaunchUri::LaunchUri(
        LauncherDesktopProvider::LaunchUri *this,
        const struct LauncherDesktopProvider::LaunchUri *a2)
{
  wil::ActivityBase<LauncherDesktopProvider,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<LauncherDesktopProvider,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>(
    this,
    (__int64)a2);
  *(_QWORD *)this = &LauncherDesktopProvider::LaunchUri::`vftable';
  return this;
}
