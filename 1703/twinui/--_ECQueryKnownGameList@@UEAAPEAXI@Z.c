/*
 * XREFs of ??_ECQueryKnownGameList@@UEAAPEAXI@Z @ 0x18005DFA0
 * Callers:
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIQueryKnownGameList@KnownGameList@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800B93C0 (-Release@-$RuntimeClass@U-$InterfaceList@UIQueryKnownGameList@KnownGameList@@VNil@Details@WRL@Mi.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

CQueryKnownGameList *__fastcall CQueryKnownGameList::`vector deleting destructor'(CQueryKnownGameList *this, char a2)
{
  KnownGameList::IQueryHelper *ptr; // rcx
  char *m_ptr; // rcx

  this->__vftable = (CQueryKnownGameList_vtbl *)CQueryKnownGameList::`vftable';
  DeleteCriticalSection(&this->_csLock.m_cs);
  ptr = this->_spIQueryHelper.ptr_;
  if ( ptr )
  {
    this->_spIQueryHelper.ptr_ = 0LL;
    ptr->Release(ptr);
  }
  operator delete[](this->_rgTOCs._Myptr);
  m_ptr = (char *)this->_hFile.m_ptr;
  if ( (unsigned __int64)(m_ptr - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
    CloseHandle(m_ptr);
  operator delete[](this->_wszCookedFilename._Myptr);
  this->refcount_ = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
