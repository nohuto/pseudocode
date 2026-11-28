/*
 * XREFs of ??_GCGITCallbackArray@@UEAAPEAXI@Z @ 0x180040C00
 * Callers:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VFtmBase@23@UIObjectArray@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180049610 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VFtmBase@23@UIObj.c)
 * Callees:
 *     ??1?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00VFtmBase@23@@Details@WRL@Microsoft@@QEAA@XZ @ 0x180033F20 (--1-$ImplementsHelper@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00VFtmBase@23@@Details@WRL@Micros.c)
 *     ??_GCGITCookieObject@@UEAAPEAXI@Z @ 0x18007E400 (--_GCGITCookieObject@@UEAAPEAXI@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

CGITCallbackArray *__fastcall CGITCallbackArray::`scalar deleting destructor'(CGITCallbackArray *this, char a2)
{
  unsigned __int64 i; // rdi
  Microsoft::WRL::ComPtr<IGITCookieObject> *parray; // rax
  CGITCookieObject *ptr; // rcx
  unsigned int (__fastcall *Release)(Microsoft::WRL::Details::ModuleBase *); // rax
  void (__fastcall *v9)(Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IGITCookieObject,Microsoft::WRL::FtmBase> *); // rax

  if ( this->_rgspCallbacks._parray )
  {
    for ( i = 0LL; i < this->_rgspCallbacks._celem; ++i )
    {
      parray = this->_rgspCallbacks._parray;
      ptr = (CGITCookieObject *)parray[i].ptr_;
      if ( ptr )
      {
        parray[i].ptr_ = 0LL;
        Release = (unsigned int (__fastcall *)(Microsoft::WRL::Details::ModuleBase *))ptr->Release;
        if ( (char *)Release == (char *)Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IGITCookieObject,Microsoft::WRL::FtmBase>::Release )
        {
          if ( _InterlockedExchangeAdd(&ptr->refcount_, 0xFFFFFFFF) != 1 )
            continue;
          v9 = ptr->~RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IGITCookieObject,Microsoft::WRL::FtmBase>;
          if ( (char *)v9 == (char *)CGITCookieObject::`scalar deleting destructor' )
            CGITCookieObject::`scalar deleting destructor'(ptr, 1u);
          else
            ((void (__fastcall *)(CGITCookieObject *, __int64))v9)(ptr, 1LL);
          if ( !Microsoft::WRL::Details::ModuleBase::module_ )
            continue;
          Release = Microsoft::WRL::Details::ModuleBase::module_->DecrementObjectCount;
        }
        ((void (*)(void))Release)();
      }
    }
    CoTaskMemFree(this->_rgspCallbacks._parray);
    this->_rgspCallbacks._parray = 0LL;
  }
  this->_rgspCallbacks._celem = 0LL;
  this->_rgspCallbacks._celemCapacity = 0LL;
  this->refcount_ = -1073741823;
  Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::FtmBase>::~ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::FtmBase>(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
