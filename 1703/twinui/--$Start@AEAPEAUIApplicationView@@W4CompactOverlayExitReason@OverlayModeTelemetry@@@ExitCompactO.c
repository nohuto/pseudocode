/*
 * XREFs of ??$Start@AEAPEAUIApplicationView@@W4CompactOverlayExitReason@OverlayModeTelemetry@@@ExitCompactOverlayModeForView@OverlayModeTelemetry@@SA?AV01@AEAPEAUIApplicationView@@$$QEAW4CompactOverlayExitReason@1@@Z @ 0x1801FFA94
 * Callers:
 *     ?ExitCompactOverlay@CompactOverlayManager@@UEAAJPEAUIApplicationView@@@Z @ 0x180200810 (-ExitCompactOverlay@CompactOverlayManager@@UEAAJPEAUIApplicationView@@@Z.c)
 *     ?ChangePositionerForView@ShellPositionerManager@@AEAAJPEAUIApplicationView@@W4SHELL_POSITIONER_TYPE@@_N@Z @ 0x180415898 (-ChangePositionerForView@ShellPositionerManager@@AEAAJPEAUIApplicationView@@W4SHELL_POSITIONER_T.c)
 * Callees:
 *     ??0?$ActivityBase@VWindowManagementLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x180092048 (--0-$ActivityBase@VWindowManagementLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProvi.c)
 *     ?StartActivity@ExitCompactOverlayModeForView@OverlayModeTelemetry@@QEAAXPEAUIApplicationView@@W4CompactOverlayExitReason@2@@Z @ 0x180201338 (-StartActivity@ExitCompactOverlayModeForView@OverlayModeTelemetry@@QEAAXPEAUIApplicationView@@W4.c)
 */

OverlayModeTelemetry::ExitCompactOverlayModeForView *__fastcall OverlayModeTelemetry::ExitCompactOverlayModeForView::Start<IApplicationView * &,enum OverlayModeTelemetry::CompactOverlayExitReason>(
        OverlayModeTelemetry::ExitCompactOverlayModeForView *result,
        IApplicationView **<args_0>,
        OverlayModeTelemetry::CompactOverlayExitReason *<args_1>)
{
  wil::ActivityBase<WindowManagementLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<WindowManagementLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>(
    result,
    "ExitCompactOverlayModeForView",
    (bool)<args_1>);
  result->__vftable = (OverlayModeTelemetry::ExitCompactOverlayModeForView_vtbl *)OverlayModeTelemetry::ExitCompactOverlayModeForView::`vftable';
  OverlayModeTelemetry::ExitCompactOverlayModeForView::StartActivity(result, *<args_0>, *<args_1>);
  return result;
}
