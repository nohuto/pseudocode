/*
 * XREFs of ?TransferToMember@VirtualDesktopPTPGestureActivity@VirtualDesktopTelemetry@VirtualDesktop@@QEAA?AV123@XZ @ 0x18048C450
 * Callers:
 *     ?StartSwipe@VirtualDesktopGestureHandler@@UEAAJHHIUTOUCHPAD_GESTURE_CONTEXT@@@Z @ 0x18048BCD0 (-StartSwipe@VirtualDesktopGestureHandler@@UEAAJHHIUTOUCHPAD_GESTURE_CONTEXT@@@Z.c)
 * Callees:
 *     ??0?$ActivityBase@VWindowManagementLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@$$QEAV01@_N@Z @ 0x1800921D8 (--0-$ActivityBase@VWindowManagementLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag__ea_1800921D8.c)
 */

VirtualDesktop::VirtualDesktopTelemetry::VirtualDesktopPTPGestureActivity *__fastcall VirtualDesktop::VirtualDesktopTelemetry::VirtualDesktopPTPGestureActivity::TransferToMember(
        VirtualDesktop::VirtualDesktopTelemetry::VirtualDesktopPTPGestureActivity *this,
        VirtualDesktop::VirtualDesktopTelemetry::VirtualDesktopPTPGestureActivity *result)
{
  wil::ActivityBase<WindowManagementLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<WindowManagementLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>(
    result,
    this,
    0);
  result->__vftable = (VirtualDesktop::VirtualDesktopTelemetry::VirtualDesktopPTPGestureActivity_vtbl *)VirtualDesktop::VirtualDesktopTelemetry::VirtualDesktopPTPGestureActivity::`vftable';
  return result;
}
