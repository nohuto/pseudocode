/*
 * XREFs of ??0CDevicesCharmSQMWriter@@QEAA@XZ @ 0x1803BE330
 * Callers:
 *     ??$Make@VCDevicesCharmSQMWriter@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCDevicesCharmSQMWriter@@@12@XZ @ 0x1803BD648 (--$Make@VCDevicesCharmSQMWriter@@$$V@Details@WRL@Microsoft@@YA-AV-$ComPtr@VCDevicesCharmSQMWrite.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CDevicesCharmSQMWriter::CDevicesCharmSQMWriter(CDevicesCharmSQMWriter *this)
{
  this->__vftable = (CDevicesCharmSQMWriter_vtbl *)IProjectCharmSession::`vftable';
  this->refcount_ = 1;
  this->__vftable = (CDevicesCharmSQMWriter_vtbl *)Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IDevicesCharmSqmWriter>::`vftable';
  if ( Microsoft::WRL::Details::ModuleBase::module_ )
    Microsoft::WRL::Details::ModuleBase::module_->IncrementObjectCount(Microsoft::WRL::Details::ModuleBase::module_);
  this->_fCharmLaunchedFromApp = 0;
  this->__vftable = (CDevicesCharmSQMWriter_vtbl *)CDevicesCharmSQMWriter::`vftable';
  this->_spszSourceUserAppModelID._pszStringData = 0LL;
  this->_spszSourceUserAppModelID._cchStringData = 0LL;
  this->_spszSourceUserAppModelID._cchStringDataCapacity = 0LL;
  this->_spszSourceAppPackageFullName._pszStringData = 0LL;
  this->_spszSourceAppPackageFullName._cchStringData = 0LL;
  this->_spszSourceAppPackageFullName._cchStringDataCapacity = 0LL;
  *(_QWORD *)&this->_sourceAppContracts = 0LL;
  *(_QWORD *)&this->_cPrintTargets = 0LL;
  *(_QWORD *)&this->_cPlayTargets = 0LL;
  *(_WORD *)&this->_fMoreLinkClicked = 0;
  *(_QWORD *)&this->_targetAction = 0LL;
  this->_nTargetItemListIndex = 0;
  this->_szFormats[0] = 0;
}
