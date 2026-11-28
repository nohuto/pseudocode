/*
 * XREFs of ??0TouchpadActionsManager@@QEAA@XZ @ 0x180099B14
 * Callers:
 *     ??$MakeAndInitialize@VTouchpadActionsManager@@UITouchpadActionsManager@@@Details@WRL@Microsoft@@YAJPEAPEAUITouchpadActionsManager@@@Z @ 0x18009965C (--$MakeAndInitialize@VTouchpadActionsManager@@UITouchpadActionsManager@@@Details@WRL@Microsoft@@.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

void __fastcall TouchpadActionsManager::TouchpadActionsManager(TouchpadActionsManager *this)
{
  this->refcount_ = 1;
  this->__vftable = (TouchpadActionsManager_vtbl *)Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,ITouchpadActionsManager,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::`vftable';
  if ( Microsoft::WRL::Details::ModuleBase::module_ )
    Microsoft::WRL::Details::ModuleBase::module_->IncrementObjectCount(Microsoft::WRL::Details::ModuleBase::module_);
  this->__vftable = (TouchpadActionsManager_vtbl *)TouchpadActionsManager::`vftable';
  this->m_serviceProvider.ptr_ = 0LL;
  this->m_touchpadSettingsManager.ptr_ = 0LL;
}
