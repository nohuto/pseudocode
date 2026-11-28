/*
 * XREFs of ??0CQueryKnownGameList@@QEAA@XZ @ 0x18005F0C0
 * Callers:
 *     ??$MakeAndInitialize@VCQueryKnownGameList@@V1@AEAPEBG@Details@WRL@Microsoft@@YAJPEAPEAVCQueryKnownGameList@@AEAPEBG@Z @ 0x1800B7DB4 (--$MakeAndInitialize@VCQueryKnownGameList@@V1@AEAPEBG@Details@WRL@Microsoft@@YAJPEAPEAVCQueryKno.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CQueryKnownGameList::CQueryKnownGameList(CQueryKnownGameList *this)
{
  this->__vftable = (CQueryKnownGameList_vtbl *)IDevicesCharmProjectionManager::`vftable';
  this->__vftable = (CQueryKnownGameList_vtbl *)Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,KnownGameList::IQueryKnownGameList,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::`vftable';
  this->refcount_ = 1;
  if ( Microsoft::WRL::Details::ModuleBase::module_ )
    Microsoft::WRL::Details::ModuleBase::module_->IncrementObjectCount(Microsoft::WRL::Details::ModuleBase::module_);
  this->__vftable = (CQueryKnownGameList_vtbl *)CQueryKnownGameList::`vftable';
  this->_wszCookedFilename._Myptr = 0LL;
  this->_hFile.m_ptr = (void *)-1LL;
  this->_rgTOCs._Myptr = 0LL;
  this->_spIQueryHelper.ptr_ = 0LL;
  InitializeCriticalSectionEx(&this->_csLock.m_cs, 0, 0);
  this->_cntTOCs = 0;
  *(_QWORD *)&this->_header.common.headerLength = 0LL;
  *(_QWORD *)&this->_header.common.contentRevision = 0LL;
  *(_QWORD *)&this->_header.common.lengthOfTOC = 0LL;
}
