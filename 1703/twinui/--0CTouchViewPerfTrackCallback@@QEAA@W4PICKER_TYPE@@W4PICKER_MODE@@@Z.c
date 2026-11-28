/*
 * XREFs of ??0CTouchViewPerfTrackCallback@@QEAA@W4PICKER_TYPE@@W4PICKER_MODE@@@Z @ 0x18039DD14
 * Callers:
 *     ??$Make@VCTouchViewPerfTrackCallback@@AEBW4PICKER_TYPE@@AEBW4PICKER_MODE@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCTouchViewPerfTrackCallback@@@12@AEBW4PICKER_TYPE@@AEBW4PICKER_MODE@@@Z @ 0x18039DB28 (--$Make@VCTouchViewPerfTrackCallback@@AEBW4PICKER_TYPE@@AEBW4PICKER_MODE@@@Details@WRL@Microsoft.c)
 * Callees:
 *     DllAddRef @ 0x1800B00B4 (DllAddRef.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CTouchViewPerfTrackCallback::CTouchViewPerfTrackCallback(
        CTouchViewPerfTrackCallback *this,
        PICKER_TYPE pickerType,
        PICKER_MODE pickerMode)
{
  this->refcount_ = 1;
  this->__vftable = (CTouchViewPerfTrackCallback_vtbl *)Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IBrowserTrackEventsCallback,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::`vftable';
  if ( Microsoft::WRL::Details::ModuleBase::module_ )
    Microsoft::WRL::Details::ModuleBase::module_->IncrementObjectCount(Microsoft::WRL::Details::ModuleBase::module_);
  this->__vftable = (CTouchViewPerfTrackCallback_vtbl *)CPerfTrackCallbackBase::`vftable';
  DllAddRef();
  *(_QWORD *)&this->_fPerfTrackLaunchResponsiveStartFired = 0LL;
  this->__vftable = (CTouchViewPerfTrackCallback_vtbl *)CTouchViewPerfTrackCallback::`vftable';
  this->_pickerType = pickerType;
  this->_pickerMode = pickerMode;
}
