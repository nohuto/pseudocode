/*
 * XREFs of ??0HotkeyHandler@@QEAA@XZ @ 0x18009D904
 * Callers:
 *     ??$MakeAndInitialize@VHotkeyHandler@@V1@AEAPEAUIPriviledgedPositioner@@AEAPEAUISnapAssistController@@AEAPEAUIImmersiveMonitorManager@@AEAPEAUIApplicationViewCollection@@AEAPEAUIImmersiveSettingsCache@@AEAPEAUITabletModeController@@AEAPEAUIInputTracker@@@Details@WRL@Microsoft@@YAJPEAPEAVHotkeyHandler@@AEAPEAUIPriviledgedPositioner@@AEAPEAUISnapAssistController@@AEAPEAUIImmersiveMonitorManager@@AEAPEAUIApplicationViewCollection@@AEAPEAUIImmersiveSettingsCache@@AEAPEAUITabletModeController@@AEAPEAUIInputTracker@@@Z @ 0x18009D4C4 (--$MakeAndInitialize@VHotkeyHandler@@V1@AEAPEAUIPriviledgedPositioner@@AEAPEAUISnapAssistControl.c)
 * Callees:
 *     ??0?$ActivityBase@VWindowManagementLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x180090B40 (--0-$ActivityBase@VWindowManagementLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProvi.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

void __fastcall HotkeyHandler::HotkeyHandler(HotkeyHandler *this, __int64 a2, bool a3)
{
  this->__vftable = (HotkeyHandler_vtbl *)IBackgroundActivator::`vftable';
  this->refcount_ = 1;
  this->__vftable = (HotkeyHandler_vtbl *)Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,ISnapHotkeyHandler,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::`vftable';
  if ( Microsoft::WRL::Details::ModuleBase::module_ )
    Microsoft::WRL::Details::ModuleBase::module_->IncrementObjectCount(Microsoft::WRL::Details::ModuleBase::module_);
  this->__vftable = (HotkeyHandler_vtbl *)HotkeyHandler::`vftable';
  this->_spPriviledgedPositioner.ptr_ = 0LL;
  this->_spSnapAssistController.ptr_ = 0LL;
  this->_spSnappedWindowModel.ptr_ = 0LL;
  this->_spAppViewForeground.ptr_ = 0LL;
  this->_spMonitorManager.ptr_ = 0LL;
  this->_spViewCollection.ptr_ = 0LL;
  this->_spSettingsCache.ptr_ = 0LL;
  this->_spTabletModeController.ptr_ = 0LL;
  this->_spInputTracker.ptr_ = 0LL;
  this->_fModeActive = 0;
  wil::ActivityBase<WindowManagementLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<WindowManagementLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>(
    &this->_windowArrangementHotkeyModeActivity,
    "WindowArrangementHotkeyMode",
    a3);
  this->_windowArrangementHotkeyModeActivity.__vftable = (CSnapComponentTelemetry::WindowArrangementHotkeyMode_vtbl *)CSnapComponentTelemetry::WindowArrangementHotkeyMode::`vftable';
}
