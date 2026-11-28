/*
 * XREFs of ??4TMAppResize@TabletModeTelemetry@@QEAAAEAV01@$$QEAV01@@Z @ 0x18046B8C4
 * Callers:
 *     ?Show@AppResizeView@@UEAAJAEBUtagPOINT@@@Z @ 0x18046C820 (-Show@AppResizeView@@UEAAJAEBUtagPOINT@@@Z.c)
 * Callees:
 *     ??0?$ActivityBase@VWindowManagementLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@$$QEAV01@@Z @ 0x1800922D4 (--0-$ActivityBase@VWindowManagementLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag__ea_1800922D4.c)
 *     ??4?$ActivityBase@VWindowManagementLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAAEAV01@$$QEAV01@@Z @ 0x180092300 (--4-$ActivityBase@VWindowManagementLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProvi.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     ??1TMAppResize@TabletModeTelemetry@@QEAA@XZ @ 0x18046B89C (--1TMAppResize@TabletModeTelemetry@@QEAA@XZ.c)
 */

TabletModeTelemetry::TMAppResize *__fastcall TabletModeTelemetry::TMAppResize::operator=(
        TabletModeTelemetry::TMAppResize *this,
        TabletModeTelemetry::TMAppResize *other)
{
  TabletModeTelemetry::TMAppResize localActivity; // [rsp+20h] [rbp-158h] BYREF

  wil::ActivityBase<WindowManagementLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<WindowManagementLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>(
    &localActivity,
    this);
  localActivity.__vftable = (TabletModeTelemetry::TMAppResize_vtbl *)TabletModeTelemetry::TMAppResize::`vftable';
  wil::ActivityBase<WindowManagementLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::operator=(
    this,
    other);
  TabletModeTelemetry::TMAppResize::~TMAppResize(&localActivity);
  return this;
}
