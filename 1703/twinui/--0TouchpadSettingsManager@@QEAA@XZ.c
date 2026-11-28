/*
 * XREFs of ??0TouchpadSettingsManager@@QEAA@XZ @ 0x180077AD8
 * Callers:
 *     ??$MakeAndInitialize@VTouchpadSettingsManager@@UITouchpadGestureComponentSettingsManager@@@Details@WRL@Microsoft@@YAJPEAPEAUITouchpadGestureComponentSettingsManager@@@Z @ 0x180077B54 (--$MakeAndInitialize@VTouchpadSettingsManager@@UITouchpadGestureComponentSettingsManager@@@Detai.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

void __fastcall TouchpadSettingsManager::TouchpadSettingsManager(TouchpadSettingsManager *this)
{
  this->__vftable = (TouchpadSettingsManager_vtbl *)Microsoft::WRL::ChainInterfaces<IVirtualDesktopItemInternal,IVirtualDesktopItem,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::`vftable';
  this->__vftable = (TouchpadSettingsManager_vtbl *)Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::ChainInterfaces<ITouchpadGestureComponentSettingsManager,ITouchpadSettingsManager,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::`vftable';
  this->refcount_ = 1;
  if ( Microsoft::WRL::Details::ModuleBase::module_ )
    Microsoft::WRL::Details::ModuleBase::module_->IncrementObjectCount(Microsoft::WRL::Details::ModuleBase::module_);
  this->__vftable = (TouchpadSettingsManager_vtbl *)TouchpadSettingsManager::`vftable';
  this->m_serviceProvider.ptr_ = 0LL;
  this->m_settingsCache.ptr_ = 0LL;
}
