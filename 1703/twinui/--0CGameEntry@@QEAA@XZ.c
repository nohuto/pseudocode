/*
 * XREFs of ??0CGameEntry@@QEAA@XZ @ 0x1801861A0
 * Callers:
 *     ??$MakeAndInitialize@VCGameEntry@@UIGameEntry@KnownGameList@@PEAU23@@Details@WRL@Microsoft@@YAJPEAPEAUIGameEntry@KnownGameList@@$$QEAPEAU34@@Z @ 0x1801F4530 (--$MakeAndInitialize@VCGameEntry@@UIGameEntry@KnownGameList@@PEAU23@@Details@WRL@Microsoft@@YAJP.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CGameEntry::CGameEntry(CGameEntry *this)
{
  this->__vftable = (CGameEntry_vtbl *)Microsoft::WRL::ChainInterfaces<IFullScreenPositioner,IBasicPositioner,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::`vftable';
  this->refcount_ = 1;
  this->__vftable = (CGameEntry_vtbl *)Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,KnownGameList::IGameEntry,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::`vftable';
  if ( Microsoft::WRL::Details::ModuleBase::module_ )
    Microsoft::WRL::Details::ModuleBase::module_->IncrementObjectCount(Microsoft::WRL::Details::ModuleBase::module_);
  this->_pCurEntryData = 0LL;
  this->__vftable = (CGameEntry_vtbl *)CGameEntry::`vftable';
  this->_pEntryBase = 0LL;
  *(_QWORD *)&this->_remainingEntryData = 0LL;
  this->_pwszIdentifier = 0LL;
  *(_DWORD *)&this->_identifierLen = 0;
  this->_cntAttributes = 0;
  this->_rgSecondaryKeyData._Myptr = 0LL;
  this->_rgAttributeData._Myptr = 0LL;
  this->_entryCopy._Myptr = 0LL;
}
