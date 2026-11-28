/*
 * XREFs of ??0CVirtualDesktopHotkeyHandler@@QEAA@XZ @ 0x180071AC8
 * Callers:
 *     ??$MakeAndInitialize@VCVirtualDesktopHotkeyHandler@@V1@AEAPEAUIVirtualDesktopManagerPrivate@@AEAPEAUIVirtualDesktopSwitchAnimator@@AEAPEAUIVirtualDesktopLock@@@Details@WRL@Microsoft@@YAJPEAPEAVCVirtualDesktopHotkeyHandler@@AEAPEAUIVirtualDesktopManagerPrivate@@AEAPEAUIVirtualDesktopSwitchAnimator@@AEAPEAUIVirtualDesktopLock@@@Z @ 0x18006F8EC (--$MakeAndInitialize@VCVirtualDesktopHotkeyHandler@@V1@AEAPEAUIVirtualDesktopManagerPrivate@@AEA.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CVirtualDesktopHotkeyHandler::CVirtualDesktopHotkeyHandler(CVirtualDesktopHotkeyHandler *this)
{
  this->refcount_ = 1;
  this->__vftable = (CVirtualDesktopHotkeyHandler_vtbl *)Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IVirtualDesktopHotkeyHandler>::`vftable';
  if ( Microsoft::WRL::Details::ModuleBase::module_ )
    Microsoft::WRL::Details::ModuleBase::module_->IncrementObjectCount(Microsoft::WRL::Details::ModuleBase::module_);
  this->__vftable = (CVirtualDesktopHotkeyHandler_vtbl *)CVirtualDesktopHotkeyHandler::`vftable';
  this->_spDesktopManager.ptr_ = 0LL;
  this->_spSwitchAnimator.ptr_ = 0LL;
  this->_spLock.ptr_ = 0LL;
}
