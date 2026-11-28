/*
 * XREFs of ??1InAppBackInvocation@BackTelemetry@@QEAA@XZ @ 0x18041E8C8
 * Callers:
 *     ??4InAppBackInvocation@BackTelemetry@@QEAAAEAV01@$$QEAV01@@Z @ 0x18041E9BC (--4InAppBackInvocation@BackTelemetry@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ??_GWinRTInAppBackHandler@@UEAAPEAXI@Z @ 0x18041EB00 (--_GWinRTInAppBackHandler@@UEAAPEAXI@Z.c)
 *     ?RuntimeClassInitialize@WinRTInAppBackHandler@@QEAAJPEAUIApplicationView@@PEAUIInAppBackHandlerNotifications@@@Z @ 0x18041EEA4 (-RuntimeClassInitialize@WinRTInAppBackHandler@@QEAAJPEAUIApplicationView@@PEAUIInAppBackHandlerN.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@VWindowManagementLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x1800F90C4 (-Destroy@-$ActivityBase@VWindowManagementLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0I.c)
 */

void __fastcall BackTelemetry::InAppBackInvocation::~InAppBackInvocation(BackTelemetry::InAppBackInvocation *this)
{
  this->__vftable = (BackTelemetry::InAppBackInvocation_vtbl *)BackTelemetry::InAppBackInvocation::`vftable';
  wil::ActivityBase<WindowManagementLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::Destroy(this);
  wil::ActivityBase<WindowManagementLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<WindowManagementLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>(this);
}
