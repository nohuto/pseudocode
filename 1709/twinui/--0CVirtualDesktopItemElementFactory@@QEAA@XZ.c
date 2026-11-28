/*
 * XREFs of ??0CVirtualDesktopItemElementFactory@@QEAA@XZ @ 0x1802F73F4
 * Callers:
 *     ??$MakeAndInitialize@VCVirtualDesktopItemElementFactory@@V1@AEAPEAUIVirtualDesktopItemController@@AEAPEAUIVirtualDesktopThumbnailWindowFilter@@AEAW4CloseButtonVisibility@@@Details@WRL@Microsoft@@YAJPEAPEAVCVirtualDesktopItemElementFactory@@AEAPEAUIVirtualDesktopItemController@@AEAPEAUIVirtualDesktopThumbnailWindowFilter@@AEAW4CloseButtonVisibility@@@Z @ 0x1802F70BC (--$MakeAndInitialize@VCVirtualDesktopItemElementFactory@@V1@AEAPEAUIVirtualDesktopItemController.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CVirtualDesktopItemElementFactory::CVirtualDesktopItemElementFactory(
        CVirtualDesktopItemElementFactory *this)
{
  this->__vftable = (CVirtualDesktopItemElementFactory_vtbl *)IBackgroundActivator::`vftable';
  this->refcount_ = 1;
  this->__vftable = (CVirtualDesktopItemElementFactory_vtbl *)Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::ChainInterfaces<IVirtualDesktopElementFactory,IElementFactory,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>>::`vftable';
  if ( Microsoft::WRL::Details::ModuleBase::module_ )
    Microsoft::WRL::Details::ModuleBase::module_->IncrementObjectCount(Microsoft::WRL::Details::ModuleBase::module_);
  this->__vftable = (CVirtualDesktopItemElementFactory_vtbl *)CVirtualDesktopItemElementFactory::`vftable';
  this->_metrics.scrollMetrics.scrollButtonMetrics.buttonSize = 0LL;
  this->_metrics.closeButtonMetrics.buttonSize = 0LL;
  this->_spVirtualDesktopItemController.ptr_ = 0LL;
  this->_spVirtualDesktopThumbnailFilter.ptr_ = 0LL;
  this->_spCloseButtonFont.ptr_ = 0LL;
  this->_spVirtualDesktopItemFont.ptr_ = 0LL;
  this->_spNewVirtualDesktopButtonGlyphFont.ptr_ = 0LL;
  this->_spNewVirtualDesktopButtonTextFont.ptr_ = 0LL;
  this->_spNewTimelineButtonGlyphFont.ptr_ = 0LL;
  this->_spNewTimelineButtonTextFont.ptr_ = 0LL;
  this->_spDWriteFactory.ptr_ = 0LL;
}
