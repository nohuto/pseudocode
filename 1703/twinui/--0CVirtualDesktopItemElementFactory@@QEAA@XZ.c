/*
 * XREFs of ??0CVirtualDesktopItemElementFactory@@QEAA@XZ @ 0x180324170
 * Callers:
 *     ??$MakeAndInitialize@VCVirtualDesktopItemElementFactory@@V1@AEAPEAUIVirtualDesktopItemController@@AEAPEAUIVirtualDesktopThumbnailWindowFilter@@AEAW4CloseButtonVisibility@@@Details@WRL@Microsoft@@YAJPEAPEAVCVirtualDesktopItemElementFactory@@AEAPEAUIVirtualDesktopItemController@@AEAPEAUIVirtualDesktopThumbnailWindowFilter@@AEAW4CloseButtonVisibility@@@Z @ 0x180323E88 (--$MakeAndInitialize@VCVirtualDesktopItemElementFactory@@V1@AEAPEAUIVirtualDesktopItemController.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CVirtualDesktopItemElementFactory::CVirtualDesktopItemElementFactory(
        CVirtualDesktopItemElementFactory *this)
{
  this->__vftable = (CVirtualDesktopItemElementFactory_vtbl *)IBackgroundActivator::`vftable';
  this->__vftable = (CVirtualDesktopItemElementFactory_vtbl *)Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::ChainInterfaces<IVirtualDesktopElementFactory,IElementFactory,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::`vftable';
  this->refcount_ = 1;
  if ( Microsoft::WRL::Details::ModuleBase::module_ )
    Microsoft::WRL::Details::ModuleBase::module_->IncrementObjectCount(Microsoft::WRL::Details::ModuleBase::module_);
  this->__vftable = (CVirtualDesktopItemElementFactory_vtbl *)CVirtualDesktopItemElementFactory::`vftable';
  this->_metrics.scrollMetrics.scrollButtonMetrics.buttonSize.cx = 0;
  this->_metrics.scrollMetrics.scrollButtonMetrics.buttonSize.cy = 0;
  this->_metrics.closeButtonMetrics.buttonSize.cx = 0;
  this->_metrics.closeButtonMetrics.buttonSize.cy = 0;
  this->_spVirtualDesktopItemController.ptr_ = 0LL;
  this->_spVirtualDesktopThumbnailFilter.ptr_ = 0LL;
  this->_spCloseButtonFont.ptr_ = 0LL;
  this->_spVirtualDesktopItemFont.ptr_ = 0LL;
  this->_spNewButtonGlyphFont.ptr_ = 0LL;
  this->_spNewButtonTextFont.ptr_ = 0LL;
  this->_spDWriteFactory.ptr_ = 0LL;
}
