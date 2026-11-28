/*
 * XREFs of ??0CSwitchThumbnailFactory@@QEAA@XZ @ 0x1800C9DB4
 * Callers:
 *     ??$MakeAndInitialize@VCSwitchThumbnailFactory@@V1@AEAPEAUHWND__@@AEAW4DCOMPOSITION_BITMAP_INTERPOLATION_MODE@@PEAVCSwitchThumbnailDeviceManager@@@Details@WRL@Microsoft@@YAJPEAPEAVCSwitchThumbnailFactory@@AEAPEAUHWND__@@AEAW4DCOMPOSITION_BITMAP_INTERPOLATION_MODE@@$$QEAPEAVCSwitchThumbnailDeviceManager@@@Z @ 0x1800E634C (--$MakeAndInitialize@VCSwitchThumbnailFactory@@V1@AEAPEAUHWND__@@AEAW4DCOMPOSITION_BITMAP_INTERP.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CSwitchThumbnailFactory::CSwitchThumbnailFactory(CSwitchThumbnailFactory *this)
{
  this->__vftable = (CSwitchThumbnailFactory_vtbl *)IInputDialStateModelHandler::`vftable';
  this->__vftable = (CSwitchThumbnailFactory_vtbl *)Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::ChainInterfaces<ISwitchThumbnailFactory,IDCompBatcher,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>>::`vftable';
  this->refcount_ = 1;
  if ( Microsoft::WRL::Details::ModuleBase::module_ )
    Microsoft::WRL::Details::ModuleBase::module_->IncrementObjectCount(Microsoft::WRL::Details::ModuleBase::module_);
  this->__vftable = (CSwitchThumbnailFactory_vtbl *)CSwitchThumbnailFactory::`vftable';
  this->_spVisualRoot.ptr_ = 0LL;
  this->_spTarget.ptr_ = 0LL;
  this->_spDeviceManager.ptr_ = 0LL;
  this->_hwndDestination = 0LL;
  this->_cxBorderThickness = 0;
  this->_clrBorder = 0;
  this->_bBorderOpacity = -1;
}
