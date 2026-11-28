/*
 * XREFs of ??0CQueryKnownGameList@@QEAA@XZ @ 0x1800447FC
 * Callers:
 *     ??$MakeAndInitialize@VCQueryKnownGameList@@V1@AEAPEBG@Details@WRL@Microsoft@@YAJPEAPEAVCQueryKnownGameList@@AEAPEBG@Z @ 0x18005B764 (--$MakeAndInitialize@VCQueryKnownGameList@@V1@AEAPEBG@Details@WRL@Microsoft@@YAJPEAPEAVCQueryKno.c)
 * Callees:
 *     memset_0 @ 0x1800EEDA8 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CQueryKnownGameList::CQueryKnownGameList(CQueryKnownGameList *this)
{
  this->__vftable = (CQueryKnownGameList_vtbl *)IProjectCharmSession::`vftable';
  this->__vftable = (CQueryKnownGameList_vtbl *)Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,KnownGameList::IQueryKnownGameList>::`vftable';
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
  memset_0(&this->_header, 0, sizeof(this->_header));
}
