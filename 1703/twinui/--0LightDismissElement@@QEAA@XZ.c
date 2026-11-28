/*
 * XREFs of ??0LightDismissElement@@QEAA@XZ @ 0x1800D5CB0
 * Callers:
 *     ??$MakeAndInitialize@VLightDismissElement@@V1@AEAPEAUILightDismissElementHost@@AEAI@Details@WRL@Microsoft@@YAJPEAPEAVLightDismissElement@@AEAPEAUILightDismissElementHost@@AEAI@Z @ 0x1800FB7D0 (--$MakeAndInitialize@VLightDismissElement@@V1@AEAPEAUILightDismissElementHost@@AEAI@Details@WRL@.c)
 * Callees:
 *     ??0CMultitaskingViewElementBase@@QEAA@XZ @ 0x1800EA3D0 (--0CMultitaskingViewElementBase@@QEAA@XZ.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

void __fastcall LightDismissElement::LightDismissElement(LightDismissElement *this)
{
  Microsoft::WRL::Details::ModuleBase *v2; // rcx

  CMultitaskingViewElementBase::CMultitaskingViewElementBase(this);
  this->__vftable = (LightDismissElement_vtbl *)CMultitaskingViewButtonElement::`vftable';
  v2 = Microsoft::WRL::Details::ModuleBase::module_;
  this->refcount_ = 1;
  this->__vftable = (LightDismissElement_vtbl *)Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CMultitaskingViewButtonElement,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::`vftable';
  if ( v2 )
    v2->IncrementObjectCount(v2);
  this->__vftable = (LightDismissElement_vtbl *)LightDismissElement::`vftable';
  this->m_host.ptr_ = 0LL;
}
