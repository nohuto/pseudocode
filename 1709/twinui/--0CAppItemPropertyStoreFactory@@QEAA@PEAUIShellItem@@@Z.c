/*
 * XREFs of ??0CAppItemPropertyStoreFactory@@QEAA@PEAUIShellItem@@@Z @ 0x180341FA4
 * Callers:
 *     ??$Make@VCAppItemPropertyStoreFactory@@PEAUIShellItem@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCAppItemPropertyStoreFactory@@@12@$$QEAPEAUIShellItem@@@Z @ 0x180341998 (--$Make@VCAppItemPropertyStoreFactory@@PEAUIShellItem@@@Details@WRL@Microsoft@@YA-AV-$ComPtr@VCA.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x1800093CC (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CAppItemPropertyStoreFactory::CAppItemPropertyStoreFactory(
        CAppItemPropertyStoreFactory *this,
        IShellItem *psi)
{
  this->refcount_ = 1;
  this->__vftable = (CAppItemPropertyStoreFactory_vtbl *)Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IPropertyStoreFactory>::`vftable';
  if ( Microsoft::WRL::Details::ModuleBase::module_ )
    Microsoft::WRL::Details::ModuleBase::module_->IncrementObjectCount(Microsoft::WRL::Details::ModuleBase::module_);
  this->__vftable = (CAppItemPropertyStoreFactory_vtbl *)CAppItemPropertyStoreFactory::`vftable';
  this->_spItem.ptr_ = psi;
  Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((Microsoft::WRL::ComPtr<IAppLayoutItem> *)&this->_spItem);
}
