/*
 * XREFs of ??0CVirtualDesktopCollection@@QEAA@XZ @ 0x180076224
 * Callers:
 *     ??$MakeAndInitialize@VCVirtualDesktopCollection@@V1@AEAPEAUIVirtualDesktopFactory@@AEAPEAUIVirtualDesktopPersistence@@AEA_N@Details@WRL@Microsoft@@YAJPEAPEAVCVirtualDesktopCollection@@AEAPEAUIVirtualDesktopFactory@@AEAPEAUIVirtualDesktopPersistence@@AEA_N@Z @ 0x1800BE930 (--$MakeAndInitialize@VCVirtualDesktopCollection@@V1@AEAPEAUIVirtualDesktopFactory@@AEAPEAUIVirtu.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CVirtualDesktopCollection::CVirtualDesktopCollection(CVirtualDesktopCollection *this)
{
  this->refcount_ = 1;
  this->__vftable = (CVirtualDesktopCollection_vtbl *)Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IVirtualDesktopCollection,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::`vftable';
  if ( Microsoft::WRL::Details::ModuleBase::module_ )
    Microsoft::WRL::Details::ModuleBase::module_->IncrementObjectCount(Microsoft::WRL::Details::ModuleBase::module_);
  this->__vftable = (CVirtualDesktopCollection_vtbl *)CVirtualDesktopCollection::`vftable';
  this->_spDesktopFactory.ptr_ = 0LL;
  this->_spPersistence.ptr_ = 0LL;
  this->_spUniversalDesktop.ptr_ = 0LL;
  this->_rgDesktops._parray = 0LL;
  this->_rgDesktops._celem = 0LL;
  this->_rgDesktops._parrayT = 0LL;
  this->_rgDesktops._celemCapacity = 0LL;
}
