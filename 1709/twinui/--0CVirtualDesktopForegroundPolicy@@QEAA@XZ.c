/*
 * XREFs of ??0CVirtualDesktopForegroundPolicy@@QEAA@XZ @ 0x180021258
 * Callers:
 *     ??$MakeAndInitialize@VCVirtualDesktopForegroundPolicy@@V1@AEAPEAUIVirtualDesktopCollection@@AEAPEAUIVirtualDesktopVisibilityPolicy@@AEAPEAUIVirtualDesktopDefaultForegroundHandler@@@Details@WRL@Microsoft@@YAJPEAPEAVCVirtualDesktopForegroundPolicy@@AEAPEAUIVirtualDesktopCollection@@AEAPEAUIVirtualDesktopVisibilityPolicy@@AEAPEAUIVirtualDesktopDefaultForegroundHandler@@@Z @ 0x1800ACB90 (--$MakeAndInitialize@VCVirtualDesktopForegroundPolicy@@V1@AEAPEAUIVirtualDesktopCollection@@AEAP.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CVirtualDesktopForegroundPolicy::CVirtualDesktopForegroundPolicy(CVirtualDesktopForegroundPolicy *this)
{
  this->refcount_ = 1;
  this->__vftable = (CVirtualDesktopForegroundPolicy_vtbl *)Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IVirtualDesktopForegroundPolicy>::`vftable';
  if ( Microsoft::WRL::Details::ModuleBase::module_ )
    Microsoft::WRL::Details::ModuleBase::module_->IncrementObjectCount(Microsoft::WRL::Details::ModuleBase::module_);
  this->__vftable = (CVirtualDesktopForegroundPolicy_vtbl *)CVirtualDesktopForegroundPolicy::`vftable';
  this->_spDesktopCollection.ptr_ = 0LL;
  this->_spVisibilityPolicy.ptr_ = 0LL;
  this->_spDefaultForegroundHandler.ptr_ = 0LL;
  this->_spViewCollection.ptr_ = 0LL;
}
