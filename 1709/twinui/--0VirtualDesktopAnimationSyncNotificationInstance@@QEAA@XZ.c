/*
 * XREFs of ??0VirtualDesktopAnimationSyncNotificationInstance@@QEAA@XZ @ 0x18044AE14
 * Callers:
 *     ??$MakeAndInitialize@VVirtualDesktopAnimationSyncNotificationInstance@@UIVirtualDesktopAnimationNotificationInstance@@AEAPEAUIVirtualDesktop@@AEAPEAU3@PEAUIObjectArray@@AEAK@Details@WRL@Microsoft@@YAJPEAPEAUIVirtualDesktopAnimationNotificationInstance@@AEAPEAUIVirtualDesktop@@1$$QEAPEAUIObjectArray@@AEAK@Z @ 0x18044AC30 (--$MakeAndInitialize@VVirtualDesktopAnimationSyncNotificationInstance@@UIVirtualDesktopAnimation.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

void __fastcall VirtualDesktopAnimationSyncNotificationInstance::VirtualDesktopAnimationSyncNotificationInstance(
        VirtualDesktopAnimationSyncNotificationInstance *this)
{
  this->refcount_ = 1;
  this->__vftable = (VirtualDesktopAnimationSyncNotificationInstance_vtbl *)Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IVirtualDesktopAnimationNotificationInstance>::`vftable';
  if ( Microsoft::WRL::Details::ModuleBase::module_ )
    Microsoft::WRL::Details::ModuleBase::module_->IncrementObjectCount(Microsoft::WRL::Details::ModuleBase::module_);
  this->__vftable = (VirtualDesktopAnimationSyncNotificationInstance_vtbl *)VirtualDesktopAnimationSyncNotificationInstance::`vftable';
  this->m_marshalledData.ptr_ = 0LL;
  this->m_exclusivelock.m_ptr = 0LL;
}
