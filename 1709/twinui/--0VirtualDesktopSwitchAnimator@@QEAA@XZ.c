/*
 * XREFs of ??0VirtualDesktopSwitchAnimator@@QEAA@XZ @ 0x180071834
 * Callers:
 *     ??$MakeAndInitialize@VVirtualDesktopSwitchAnimator@@V1@AEAPEAUIVirtualDesktopManagerPrivate@@AEAPEAUIVirtualDesktopAnimationSyncNotificationServicePrivate@@@Details@WRL@Microsoft@@YAJPEAPEAVVirtualDesktopSwitchAnimator@@AEAPEAUIVirtualDesktopManagerPrivate@@AEAPEAUIVirtualDesktopAnimationSyncNotificationServicePrivate@@@Z @ 0x18006F71C (--$MakeAndInitialize@VVirtualDesktopSwitchAnimator@@V1@AEAPEAUIVirtualDesktopManagerPrivate@@AEA.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

void __fastcall VirtualDesktopSwitchAnimator::VirtualDesktopSwitchAnimator(VirtualDesktopSwitchAnimator *this)
{
  this->refcount_ = 1;
  this->__vftable = (VirtualDesktopSwitchAnimator_vtbl *)Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IVirtualDesktopSwitchAnimator>::`vftable';
  if ( Microsoft::WRL::Details::ModuleBase::module_ )
    Microsoft::WRL::Details::ModuleBase::module_->IncrementObjectCount(Microsoft::WRL::Details::ModuleBase::module_);
  this->__vftable = (VirtualDesktopSwitchAnimator_vtbl *)VirtualDesktopSwitchAnimator::`vftable';
  this->m_desktopManager.ptr_ = 0LL;
  this->m_animationNotifications.ptr_ = 0LL;
}
