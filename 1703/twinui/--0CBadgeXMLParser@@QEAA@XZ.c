/*
 * XREFs of ??0CBadgeXMLParser@@QEAA@XZ @ 0x1802E2BEC
 * Callers:
 *     ??$MakeAndInitialize@VCBadgeXMLParser@@UIUnknown@@@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x1802E2B6C (--$MakeAndInitialize@VCBadgeXMLParser@@UIUnknown@@@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CBadgeXMLParser::CBadgeXMLParser(CBadgeXMLParser *this)
{
  this->refcount_ = 1;
  this->__vftable = (CBadgeXMLParser_vtbl *)Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,ITileBadgeXMLParser,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::`vftable';
  if ( Microsoft::WRL::Details::ModuleBase::module_ )
    Microsoft::WRL::Details::ModuleBase::module_->IncrementObjectCount(Microsoft::WRL::Details::ModuleBase::module_);
  this->__vftable = (CBadgeXMLParser_vtbl *)CBadgeXMLParser::`vftable';
  this->_spBadgeMetadata.ptr_ = 0LL;
}
