/*
 * XREFs of ??0LightDismissElement@@QEAA@XZ @ 0x1800D75F0
 * Callers:
 *     ??$MakeAndInitialize@VLightDismissElement@@V1@AEAPEAUILightDismissElementHost@@AEAI@Details@WRL@Microsoft@@YAJPEAPEAVLightDismissElement@@AEAPEAUILightDismissElementHost@@AEAI@Z @ 0x1800E6958 (--$MakeAndInitialize@VLightDismissElement@@V1@AEAPEAUILightDismissElementHost@@AEAI@Details@WRL@.c)
 * Callees:
 *     ??0CMultitaskingViewElementBase@@QEAA@XZ @ 0x1800C3240 (--0CMultitaskingViewElementBase@@QEAA@XZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

void __fastcall LightDismissElement::LightDismissElement(LightDismissElement *this)
{
  Microsoft::WRL::Details::ModuleBase *v2; // rcx

  CMultitaskingViewElementBase::CMultitaskingViewElementBase(this);
  this->__vftable = (LightDismissElement_vtbl *)CMultitaskingViewButtonElement::`vftable';
  v2 = Microsoft::WRL::Details::ModuleBase::module_;
  this->refcount_ = 1;
  this->__vftable = (LightDismissElement_vtbl *)Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CMultitaskingViewButtonElement>::`vftable';
  if ( v2 )
    v2->IncrementObjectCount(v2);
  this->__vftable = (LightDismissElement_vtbl *)LightDismissElement::`vftable';
  this->m_host.ptr_ = 0LL;
}
