/*
 * XREFs of ?Split@LaunchUri@LauncherDesktopProvider@@QEAA?AV12@XZ @ 0x1801CDFB4
 * Callers:
 *     ??$_LaunchUriAsync@W4LaunchUriStatus@System@Windows@@V?$CBasicResult@W4LaunchUriStatus@System@Windows@@$02@Internal@3@@CBrokeredLauncher@@CAJPEAUIUriRuntimeClass@Foundation@Windows@@PEAUILauncherOptions@System@3@PEAUHSTRING__@@PEAPEAU?$IAsyncOperation@W4LaunchUriStatus@System@Windows@@@23@@Z @ 0x1801C0D60 (--$_LaunchUriAsync@W4LaunchUriStatus@System@Windows@@V-$CBasicResult@W4LaunchUriStatus@System@Wi.c)
 *     ??$_LaunchUriAsync@_NV?$CBasicResult@E$0A@@Internal@Windows@@@CBrokeredLauncher@@CAJPEAUIUriRuntimeClass@Foundation@Windows@@PEAUILauncherOptions@System@3@PEAUHSTRING__@@PEAPEAU?$IAsyncOperation@_N@23@@Z @ 0x1801C11A8 (--$_LaunchUriAsync@_NV-$CBasicResult@E$0A@@Internal@Windows@@@CBrokeredLauncher@@CAJPEAUIUriRunt.c)
 * Callees:
 *     ??0?$ActivityBase@VLauncherDesktopProvider@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@AEBV01@@Z @ 0x1801C1A70 (--0-$ActivityBase@VLauncherDesktopProvider@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag__ea_1801C1A70.c)
 *     ?IncrementExpectedStopCount@?$ActivityBase@VLauncherDesktopProvider@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x1801C9D0C (-IncrementExpectedStopCount@-$ActivityBase@VLauncherDesktopProvider@@$00$0EAAAAAAAAAAA@$04U_TlgR.c)
 */

LauncherDesktopProvider::LaunchUri *__fastcall LauncherDesktopProvider::LaunchUri::Split(
        LauncherDesktopProvider::LaunchUri *this,
        LauncherDesktopProvider::LaunchUri *result)
{
  if ( this->m_pActivityData->m_State != Started )
    __fastfail(7u);
  wil::ActivityBase<LauncherDesktopProvider,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::IncrementExpectedStopCount(this);
  wil::ActivityBase<LauncherDesktopProvider,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<LauncherDesktopProvider,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>(
    result,
    this);
  result->__vftable = (LauncherDesktopProvider::LaunchUri_vtbl *)LauncherDesktopProvider::LaunchUri::`vftable';
  return result;
}
