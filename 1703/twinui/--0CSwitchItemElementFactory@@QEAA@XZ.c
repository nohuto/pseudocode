/*
 * XREFs of ??0CSwitchItemElementFactory@@QEAA@XZ @ 0x1800D9DF0
 * Callers:
 *     ??$MakeAndInitialize@VCSwitchItemElementFactory@@V1@AEBW4CloseButtonVisibility@@AEAPEAUIApplicationViewIconLoader@@@Details@WRL@Microsoft@@YAJPEAPEAVCSwitchItemElementFactory@@AEBW4CloseButtonVisibility@@AEAPEAUIApplicationViewIconLoader@@@Z @ 0x1800F8B2C (--$MakeAndInitialize@VCSwitchItemElementFactory@@V1@AEBW4CloseButtonVisibility@@AEAPEAUIApplicat.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CSwitchItemElementFactory::CSwitchItemElementFactory(CSwitchItemElementFactory *this)
{
  this->refcount_ = 1;
  this->__vftable = (CSwitchItemElementFactory_vtbl *)Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IElementFactory,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::`vftable';
  if ( Microsoft::WRL::Details::ModuleBase::module_ )
    Microsoft::WRL::Details::ModuleBase::module_->IncrementObjectCount(Microsoft::WRL::Details::ModuleBase::module_);
  this->__vftable = (CSwitchItemElementFactory_vtbl *)CSwitchItemElementFactory::`vftable';
  this->_thumbnailMetrics.desiredIconSize.cx = 0;
  this->_thumbnailMetrics.desiredIconSize.cy = 0;
  this->_thumbnailMetrics.win8IconSize.cx = 0;
  this->_thumbnailMetrics.win8IconSize.cy = 0;
  this->_thumbnailMetrics.closeButtonMetrics.buttonSize.cx = 0;
  this->_thumbnailMetrics.closeButtonMetrics.buttonSize.cy = 0;
  this->_spLabelFont.ptr_ = 0LL;
  this->_spDWriteFactory.ptr_ = 0LL;
  this->_spIconLoader.ptr_ = 0LL;
  this->_spIconLoaderInternal.ptr_ = 0LL;
  this->_spCloseButtonFont.ptr_ = 0LL;
}
