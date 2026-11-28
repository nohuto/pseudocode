/*
 * XREFs of ??0CSharableItemSelectorFlyout@@QEAA@XZ @ 0x1803D8768
 * Callers:
 *     ??$MakeAndInitialize@VCSharableItemSelectorFlyout@@UISharableItemSelectorFlyout@@AEAPEAUHWND__@@PEAUIDataTransferBroker@@PEAUIShellTaskScheduler@@PEAUISharableItemSelectorFlyoutCallback@@@Details@WRL@Microsoft@@YAJPEAPEAUISharableItemSelectorFlyout@@AEAPEAUHWND__@@$$QEAPEAUIDataTransferBroker@@$$QEAPEAUIShellTaskScheduler@@$$QEAPEAUISharableItemSelectorFlyoutCallback@@@Z @ 0x1803D841C (--$MakeAndInitialize@VCSharableItemSelectorFlyout@@UISharableItemSelectorFlyout@@AEAPEAUHWND__@@.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CSharableItemSelectorFlyout::CSharableItemSelectorFlyout(CSharableItemSelectorFlyout *this)
{
  this->Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,ISharableItemSelectorFlyout>::Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,ISharableItemSelectorFlyout>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,ISharableItemSelectorFlyout>::ISharableItemSelectorFlyout::IUnknown::__vftable = (CSharableItemSelectorFlyout_vtbl *)IPendingAppLaunches::`vftable';
  this->Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,ISharableItemSelectorFlyout>::Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,ISharableItemSelectorFlyout>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,ISharableItemSelectorFlyout>::ISharableItemSelectorFlyout::IUnknown::__vftable = (CSharableItemSelectorFlyout_vtbl *)Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,ISharableItemSelectorFlyout>::`vftable';
  this->refcount_ = 1;
  if ( Microsoft::WRL::Details::ModuleBase::module_ )
    Microsoft::WRL::Details::ModuleBase::module_->IncrementObjectCount(Microsoft::WRL::Details::ModuleBase::module_);
  this->_hwndOwner = 0LL;
  this->Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,ISharableItemSelectorFlyout>::Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,ISharableItemSelectorFlyout>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,ISharableItemSelectorFlyout>::ISharableItemSelectorFlyout::IUnknown::__vftable = (CSharableItemSelectorFlyout_vtbl *)CSharableItemSelectorFlyout::`vftable'{for `Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,ISharableItemSelectorFlyout>'};
  this->CSafeElementListenerCB::DirectUI::IElementListener::__vftable = (CSafeElementListenerCB_vtbl *)CSharableItemSelectorFlyout::`vftable'{for `CSafeElementListenerCB'};
  this->_spSharingPlatform.ptr_ = 0LL;
  this->_spScheduler.ptr_ = 0LL;
  this->_spCallback.ptr_ = 0LL;
  this->_spFlyout.ptr_ = 0LL;
  this->_speContent._pe = 0LL;
  this->_speContent._pselcbOwner = 0LL;
  this->_speContent._cbs = CBS_NONE;
  this->_speContent.__vftable = (CSafeElementListenerPtr<DirectUI::Element>_vtbl *)CSafeElementListenerPtr<DirectUI::TouchSlider>::`vftable';
}
