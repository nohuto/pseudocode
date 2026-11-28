/*
 * XREFs of ??0VirtualDesktopRegistryHelpers@@QEAA@XZ @ 0x18006AB58
 * Callers:
 *     ??$MakeAndInitialize@VVirtualDesktopRegistryHelpers@@V1@$$V@Details@WRL@Microsoft@@YAJPEAPEAVVirtualDesktopRegistryHelpers@@@Z @ 0x18006A050 (--$MakeAndInitialize@VVirtualDesktopRegistryHelpers@@V1@$$V@Details@WRL@Microsoft@@YAJPEAPEAVVir.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

void __fastcall VirtualDesktopRegistryHelpers::VirtualDesktopRegistryHelpers(VirtualDesktopRegistryHelpers *this)
{
  this->refcount_ = 1;
  this->__vftable = (VirtualDesktopRegistryHelpers_vtbl *)Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IVirtualDesktopRegistryHelpers>::`vftable';
  if ( Microsoft::WRL::Details::ModuleBase::module_ )
    Microsoft::WRL::Details::ModuleBase::module_->IncrementObjectCount(Microsoft::WRL::Details::ModuleBase::module_);
  this->__vftable = (VirtualDesktopRegistryHelpers_vtbl *)VirtualDesktopRegistryHelpers::`vftable';
  this->m_sessionKey.m_ptr = 0LL;
  this->m_persistentKey.m_ptr = 0LL;
}
