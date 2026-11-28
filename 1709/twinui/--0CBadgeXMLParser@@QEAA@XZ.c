/*
 * XREFs of ??0CBadgeXMLParser@@QEAA@XZ @ 0x1802B62FC
 * Callers:
 *     ??$MakeAndInitialize@VCBadgeXMLParser@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x1802B627C (--$MakeAndInitialize@VCBadgeXMLParser@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CBadgeXMLParser::CBadgeXMLParser(CBadgeXMLParser *this)
{
  this->refcount_ = 1;
  this->__vftable = (CBadgeXMLParser_vtbl *)Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,ITileBadgeXMLParser>::`vftable';
  if ( Microsoft::WRL::Details::ModuleBase::module_ )
    Microsoft::WRL::Details::ModuleBase::module_->IncrementObjectCount(Microsoft::WRL::Details::ModuleBase::module_);
  this->__vftable = (CBadgeXMLParser_vtbl *)CBadgeXMLParser::`vftable';
  this->_spBadgeMetadata.ptr_ = 0LL;
}
