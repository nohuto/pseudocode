/*
 * XREFs of ??4InAppBackInvocation@BackTelemetry@@QEAAAEAV01@$$QEAV01@@Z @ 0x1803E9394
 * Callers:
 *     ?RuntimeClassInitialize@WinRTInAppBackHandler@@QEAAJPEAUIApplicationView@@PEAUIInAppBackHandlerNotifications@@@Z @ 0x1803E9874 (-RuntimeClassInitialize@WinRTInAppBackHandler@@QEAAJPEAUIApplicationView@@PEAUIInAppBackHandlerN.c)
 * Callees:
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 *     ??0?$ActivityBase@VWindowManagementLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@$$QEAV01@@Z @ 0x18030D970 (--0-$ActivityBase@VWindowManagementLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag__ea_18030D970.c)
 *     ??4?$ActivityBase@VWindowManagementLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAAEAV01@$$QEAV01@@Z @ 0x18030DC84 (--4-$ActivityBase@VWindowManagementLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProvi.c)
 *     ??1InAppBackInvocation@BackTelemetry@@QEAA@XZ @ 0x1803E936C (--1InAppBackInvocation@BackTelemetry@@QEAA@XZ.c)
 */

BackTelemetry::InAppBackInvocation *__fastcall BackTelemetry::InAppBackInvocation::operator=(
        BackTelemetry::InAppBackInvocation *this,
        BackTelemetry::InAppBackInvocation *other)
{
  BackTelemetry::InAppBackInvocation localActivity; // [rsp+20h] [rbp-158h] BYREF

  wil::ActivityBase<WindowManagementLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<WindowManagementLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>(
    &localActivity,
    this);
  localActivity.__vftable = (BackTelemetry::InAppBackInvocation_vtbl *)BackTelemetry::InAppBackInvocation::`vftable';
  wil::ActivityBase<WindowManagementLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::operator=(
    this,
    other);
  BackTelemetry::InAppBackInvocation::~InAppBackInvocation(&localActivity);
  return this;
}
