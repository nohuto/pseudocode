/*
 * XREFs of ??_GCGITCallbackArray@@UEAAPEAXI@Z @ 0x180071820
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@23@$00$00@Details@WRL@Microsoft@@QEAA@XZ @ 0x1800570D0 (--1-$ImplementsHelper@U-$RuntimeClassFlags@$01@WRL@Microsoft@@U-$InterfaceList@VFtmBase@WRL@Micr.c)
 *     ??_GCGITCookieObject@@UEAAPEAXI@Z @ 0x1800A9F20 (--_GCGITCookieObject@@UEAAPEAXI@Z.c)
 *     ?SafeUnknownDecrementReference@Details@WRL@Microsoft@@YAKAECJ@Z @ 0x180126DE8 (-SafeUnknownDecrementReference@Details@WRL@Microsoft@@YAKAECJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

CGITCallbackArray *__fastcall CGITCallbackArray::`scalar deleting destructor'(CGITCallbackArray *this, char a2)
{
  unsigned __int64 i; // rdi
  Microsoft::WRL::ComPtr<IGITCookieObject> *parray; // rax
  volatile int *ptr; // r10
  unsigned int (__fastcall *DecrementObjectCount)(Microsoft::WRL::Details::ModuleBase *); // rax
  CGITCookieObject *v8; // r10
  void (__fastcall *v9)(Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IGITCookieObject,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil> >,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0> *); // rax

  if ( this->_rgspCallbacks._parray )
  {
    for ( i = 0LL; i < this->_rgspCallbacks._celem; ++i )
    {
      parray = this->_rgspCallbacks._parray;
      ptr = (volatile int *)parray[i].ptr_;
      if ( ptr )
      {
        parray[i].ptr_ = 0LL;
        DecrementObjectCount = *(unsigned int (__fastcall **)(Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)ptr + 16LL);
        if ( (char *)DecrementObjectCount == (char *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IGITCookieObject,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
        {
          if ( Microsoft::WRL::Details::SafeUnknownDecrementReference(ptr + 9) )
            continue;
          v9 = v8->~RuntimeClass<Microsoft::WRL::Details::InterfaceList<IGITCookieObject,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil> >,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>;
          if ( (char *)v9 == (char *)CGITCookieObject::`scalar deleting destructor' )
            CGITCookieObject::`scalar deleting destructor'(v8, 1u);
          else
            ((void (__fastcall *)(CGITCookieObject *, __int64))v9)(v8, 1LL);
          if ( !Microsoft::WRL::Details::ModuleBase::module_ )
            continue;
          DecrementObjectCount = Microsoft::WRL::Details::ModuleBase::module_->DecrementObjectCount;
        }
        ((void (*)(void))DecrementObjectCount)();
      }
    }
    CoTaskMemFree(this->_rgspCallbacks._parray);
    this->_rgspCallbacks._parray = 0LL;
  }
  this->_rgspCallbacks._celem = 0LL;
  this->_rgspCallbacks._celemCapacity = 0LL;
  this->refcount_ = -1073741823;
  Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>,1,1>::~ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>,1,1>(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
