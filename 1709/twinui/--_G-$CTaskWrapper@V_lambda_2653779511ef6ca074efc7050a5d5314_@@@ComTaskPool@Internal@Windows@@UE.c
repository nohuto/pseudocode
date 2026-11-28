/*
 * XREFs of ??_G?$CTaskWrapper@V_lambda_2653779511ef6ca074efc7050a5d5314_@@@ComTaskPool@Internal@Windows@@UEAAPEAXI@Z @ 0x180069420
 * Callers:
 *     <none>
 * Callees:
 *     ?Release@?$CRefCountedObject@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@@UEAAKXZ @ 0x18007D090 (-Release@-$CRefCountedObject@V-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Wi.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

Windows::Internal::ComTaskPool::CTaskWrapper<<lambda_2653779511ef6ca074efc7050a5d5314> > *__fastcall Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_2653779511ef6ca074efc7050a5d5314_>::`scalar deleting destructor'(
        Windows::Internal::ComTaskPool::CTaskWrapper<<lambda_2653779511ef6ca074efc7050a5d5314> > *this,
        char a2)
{
  CRefCountedObject<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > > *ptr; // rcx
  void (*Release)(void); // rax

  ptr = this->_lambda.spAppId.ptr_;
  if ( ptr )
  {
    this->_lambda.spAppId.ptr_ = 0LL;
    Release = (void (*)(void))ptr->Release;
    if ( (char *)Release == (char *)CRefCountedObject<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>::Release )
      CRefCountedObject<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>::Release(ptr);
    else
      Release();
  }
  this->refcount_ = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
