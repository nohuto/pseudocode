/*
 * XREFs of ??0MultitaskingData@@QEAA@XZ @ 0x1800F1390
 * Callers:
 *     ??$MakeAndInitialize@VMultitaskingData@@V1@AEAPEAUIApplicationViewCollection@@AEAPEAUIApplicationViewVisibilityDebouncedNotificationService@@AEAPEAUIVirtualDesktopThumbnailWindowFilter@@AEAPEAUIVirtualDesktopManagerInternal@@AEAPEAUIVirtualDesktopPinnedApps@@AEAPEAUIVirtualDesktopNotificationService@@AEAPEAUIImmersiveSettingsCache@@AEAPEAUISnapServiceProvider@@AEAPEAUIApplicationViewIconLoader@@@Details@WRL@Microsoft@@YAJPEAPEAVMultitaskingData@@AEAPEAUIApplicationViewCollection@@AEAPEAUIApplicationViewVisibilityDebouncedNotificationService@@AEAPEAUIVirtualDesktopThumbnailWindowFilter@@AEAPEAUIVirtualDesktopManagerInternal@@AEAPEAUIVirtualDesktopPinnedApps@@AEAPEAUIVirtualDesktopNotificationService@@AEAPEAUIImmersiveSettingsCache@@AEAPEAUISnapServiceProvider@@AEAPEAUIApplicationViewIconLoader@@@Z @ 0x1800FA6AC (--$MakeAndInitialize@VMultitaskingData@@V1@AEAPEAUIApplicationViewCollection@@AEAPEAUIApplicatio.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

void __fastcall MultitaskingData::MultitaskingData(MultitaskingData *this)
{
  this->refcount_ = 1;
  this->__vftable = (MultitaskingData_vtbl *)Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IMultitaskingData,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::`vftable';
  if ( Microsoft::WRL::Details::ModuleBase::module_ )
    Microsoft::WRL::Details::ModuleBase::module_->IncrementObjectCount(Microsoft::WRL::Details::ModuleBase::module_);
  this->__vftable = (MultitaskingData_vtbl *)MultitaskingData::`vftable';
  this->_spSwitchItemCollection.ptr_ = 0LL;
  this->_spVirtualDesktopManager.ptr_ = 0LL;
  this->_spVirtualDesktopPinnedApps.ptr_ = 0LL;
  this->_spVirtualDesktopNotifications.ptr_ = 0LL;
  this->_spVirtualDesktopItemCollection.ptr_ = 0LL;
  this->_spVirtualDesktopThumbnailWindowFilter.ptr_ = 0LL;
  this->_spSettingsCache.ptr_ = 0LL;
  this->_spSnapServiceProvider.ptr_ = 0LL;
  this->_spIconLoader.ptr_ = 0LL;
}
