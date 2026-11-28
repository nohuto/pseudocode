/*
 * XREFs of ??0CActivationErrorPopupHost@@QEAA@XZ @ 0x1801978B0
 * Callers:
 *     ??$MakeAndInitialize@VCActivationErrorPopupHost@@V1@@Details@WRL@Microsoft@@YAJPEAPEAVCActivationErrorPopupHost@@@Z @ 0x1801973B8 (--$MakeAndInitialize@VCActivationErrorPopupHost@@V1@@Details@WRL@Microsoft@@YAJPEAPEAVCActivatio.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CActivationErrorPopupHost::CActivationErrorPopupHost(CActivationErrorPopupHost *this)
{
  Microsoft::WRL::Details::ModuleBase *v2; // rcx

  this->CSTARequiringThreadRefTaker::__vftable = (CActivationErrorPopupHost_vtbl *)CThreadRefTaker::`vftable';
  SHGetThreadRef(&this->_punkThreadRef);
  v2 = Microsoft::WRL::Details::ModuleBase::module_;
  this->refcount_ = 1;
  this->Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IActivationErrorPopup,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IActivationErrorPopup,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IActivationErrorPopup,Microsoft::WRL::Details::Nil>,0,0>::IActivationErrorPopup::IUnknown::__vftable = (Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IActivationErrorPopup,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>_vtbl *)Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IActivationErrorPopup,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::`vftable';
  if ( v2 )
    v2->IncrementObjectCount(v2);
  this->CSTARequiringThreadRefTaker::__vftable = (CActivationErrorPopupHost_vtbl *)CActivationErrorPopupHost::`vftable'{for `CSTARequiringThreadRefTaker'};
  this->Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IActivationErrorPopup,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IActivationErrorPopup,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IActivationErrorPopup,Microsoft::WRL::Details::Nil>,0,0>::IActivationErrorPopup::IUnknown::__vftable = (Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IActivationErrorPopup,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>_vtbl *)CActivationErrorPopupHost::`vftable'{for `Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IActivationErrorPopup,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>'};
}
