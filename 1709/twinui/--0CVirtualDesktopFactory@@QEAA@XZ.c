/*
 * XREFs of ??0CVirtualDesktopFactory@@QEAA@XZ @ 0x180071564
 * Callers:
 *     ??$MakeAndInitialize@VCVirtualDesktopFactory@@V1@AEAPEAUIVirtualDesktopVisibilityPolicy@@AEAPEAUIVirtualDesktopLock@@@Details@WRL@Microsoft@@YAJPEAPEAVCVirtualDesktopFactory@@AEAPEAUIVirtualDesktopVisibilityPolicy@@AEAPEAUIVirtualDesktopLock@@@Z @ 0x18006F264 (--$MakeAndInitialize@VCVirtualDesktopFactory@@V1@AEAPEAUIVirtualDesktopVisibilityPolicy@@AEAPEAU.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CVirtualDesktopFactory::CVirtualDesktopFactory(CVirtualDesktopFactory *this)
{
  this->refcount_ = 1;
  this->__vftable = (CVirtualDesktopFactory_vtbl *)Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IVirtualDesktopFactory>::`vftable';
  if ( Microsoft::WRL::Details::ModuleBase::module_ )
    Microsoft::WRL::Details::ModuleBase::module_->IncrementObjectCount(Microsoft::WRL::Details::ModuleBase::module_);
  this->__vftable = (CVirtualDesktopFactory_vtbl *)CVirtualDesktopFactory::`vftable';
  this->_spVisibilityPolicy.ptr_ = 0LL;
  this->_spLock.ptr_ = 0LL;
}
