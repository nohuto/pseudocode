/*
 * XREFs of ??0TouchpadActionsManager@@QEAA@XZ @ 0x18006ED64
 * Callers:
 *     ??$MakeAndInitialize@VTouchpadActionsManager@@UITouchpadActionsManager@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUITouchpadActionsManager@@@Z @ 0x18006E89C (--$MakeAndInitialize@VTouchpadActionsManager@@UITouchpadActionsManager@@$$V@Details@WRL@Microsof.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

void __fastcall TouchpadActionsManager::TouchpadActionsManager(TouchpadActionsManager *this)
{
  this->refcount_ = 1;
  this->__vftable = (TouchpadActionsManager_vtbl *)Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,ITouchpadActionsManager>::`vftable';
  if ( Microsoft::WRL::Details::ModuleBase::module_ )
    Microsoft::WRL::Details::ModuleBase::module_->IncrementObjectCount(Microsoft::WRL::Details::ModuleBase::module_);
  this->__vftable = (TouchpadActionsManager_vtbl *)TouchpadActionsManager::`vftable';
  this->m_serviceProvider.ptr_ = 0LL;
  this->m_touchpadSettingsManager.ptr_ = 0LL;
}
