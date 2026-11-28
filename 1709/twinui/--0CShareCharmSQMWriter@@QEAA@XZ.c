/*
 * XREFs of ??0CShareCharmSQMWriter@@QEAA@XZ @ 0x1803B8268
 * Callers:
 *     ??$MakeAndInitialize@VCShareCharmSQMWriter@@UIShareCharmSqmWriter@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIShareCharmSqmWriter@@@Z @ 0x1803B7F9C (--$MakeAndInitialize@VCShareCharmSQMWriter@@UIShareCharmSqmWriter@@$$V@Details@WRL@Microsoft@@YA.c)
 *     ??$Make@VCShareCharmSQMWriter@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCShareCharmSQMWriter@@@12@XZ @ 0x1803D83DC (--$Make@VCShareCharmSQMWriter@@$$V@Details@WRL@Microsoft@@YA-AV-$ComPtr@VCShareCharmSQMWriter@@@.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CShareCharmSQMWriter::CShareCharmSQMWriter(CShareCharmSQMWriter *this)
{
  this->__vftable = (CShareCharmSQMWriter_vtbl *)Microsoft::WRL::ChainInterfaces<IAppResizeDataInternal,IAppResizeData,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::`vftable';
  this->refcount_ = 1;
  this->__vftable = (CShareCharmSQMWriter_vtbl *)Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IShareCharmSqmWriter>::`vftable';
  if ( Microsoft::WRL::Details::ModuleBase::module_ )
    Microsoft::WRL::Details::ModuleBase::module_->IncrementObjectCount(Microsoft::WRL::Details::ModuleBase::module_);
  this->__vftable = (CShareCharmSQMWriter_vtbl *)CShareCharmSQMWriter::`vftable';
  this->_spszSourceUserAppModelID._pszStringData = 0LL;
  this->_spszSourceUserAppModelID._cchStringData = 0LL;
  this->_spszSourceUserAppModelID._cchStringDataCapacity = 0LL;
  this->_spszSourceAppPackageFullName._pszStringData = 0LL;
  this->_spszSourceAppPackageFullName._cchStringData = 0LL;
  this->_spszSourceAppPackageFullName._cchStringDataCapacity = 0LL;
  this->_spszShareTargetUserAppModelID._pszStringData = 0LL;
  this->_spszShareTargetUserAppModelID._cchStringData = 0LL;
  this->_spszShareTargetUserAppModelID._cchStringDataCapacity = 0LL;
  this->_spszShareTargetAppPackageFullName._pszStringData = 0LL;
  this->_spszShareTargetAppPackageFullName._cchStringData = 0LL;
  this->_spszShareTargetAppPackageFullName._cchStringDataCapacity = 0LL;
  *(_QWORD *)&this->_shareSqmTargetType = 4LL;
  *(_QWORD *)&this->_cFilteredVisibleApps = 0LL;
  this->_dwDataPackageSessionID = 0;
  this->_szFileKind[0] = 0;
}
