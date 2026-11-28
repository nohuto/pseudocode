/*
 * XREFs of ??0WinRTInAppBackHandler@@QEAA@XZ @ 0x1803E92F0
 * Callers:
 *     ??$MakeAndInitialize@VWinRTInAppBackHandler@@V1@AEAPEAUIApplicationView@@AEAPEAUIInAppBackHandlerNotifications@@@Details@WRL@Microsoft@@YAJPEAPEAVWinRTInAppBackHandler@@AEAPEAUIApplicationView@@AEAPEAUIInAppBackHandlerNotifications@@@Z @ 0x1803E9118 (--$MakeAndInitialize@VWinRTInAppBackHandler@@V1@AEAPEAUIApplicationView@@AEAPEAUIInAppBackHandle.c)
 * Callees:
 *     ??0CObjectWithThreadUseDetection@@QEAA@W4ApartmentCheckEnum@@@Z @ 0x18002934C (--0CObjectWithThreadUseDetection@@QEAA@W4ApartmentCheckEnum@@@Z.c)
 *     ??0?$ActivityBase@VWindowManagementLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x1800ADB14 (--0-$ActivityBase@VWindowManagementLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProvi.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

void __fastcall WinRTInAppBackHandler::WinRTInAppBackHandler(WinRTInAppBackHandler *this)
{
  bool v2; // r8

  this->refcount_ = 1;
  this->__vftable = (WinRTInAppBackHandler_vtbl *)Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IInAppBackHandlerNotifications>::`vftable';
  if ( Microsoft::WRL::Details::ModuleBase::module_ )
    Microsoft::WRL::Details::ModuleBase::module_->IncrementObjectCount(Microsoft::WRL::Details::ModuleBase::module_);
  CObjectWithThreadUseDetection::CObjectWithThreadUseDetection(&this->CObjectWithThreadUseDetection, CHECK_APARTMENT);
  this->__vftable = (WinRTInAppBackHandler_vtbl *)WinRTInAppBackHandler::`vftable';
  this->m_notification.ptr_ = 0LL;
  wil::ActivityBase<WindowManagementLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<WindowManagementLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>(
    &this->m_activity,
    "InAppBackInvocation",
    v2);
  this->m_activity.__vftable = (BackTelemetry::InAppBackInvocation_vtbl *)BackTelemetry::InAppBackInvocation::`vftable';
}
