/*
 * XREFs of ??_GCGITCallbackArray@@UEAAPEAXI@Z @ 0x1800E69D0
 * Callers:
 *     ?Release@?$RuntimeClass@U?$InterfaceList@VFtmBase@WRL@Microsoft@@U?$InterfaceList@UIObjectArray@@VNil@Details@WRL@Microsoft@@@Details@23@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1801195E0 (-Release@-$RuntimeClass@U-$InterfaceList@VFtmBase@WRL@Microsoft@@U-$InterfaceList@UIObjectArray@.c)
 * Callees:
 *     ??1?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@23@$00$00@Details@WRL@Microsoft@@QEAA@XZ @ 0x18009E9D4 (--1-$ImplementsHelper@U-$RuntimeClassFlags@$01@WRL@Microsoft@@U-$InterfaceList@VFtmBase@WRL@Micr.c)
 *     ??_GCGITCookieObject@@UEAAPEAXI@Z @ 0x1800E6D80 (--_GCGITCookieObject@@UEAAPEAXI@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ?SafeUnknownDecrementReference@Details@WRL@Microsoft@@YAKAECJ@Z @ 0x1802789E8 (-SafeUnknownDecrementReference@Details@WRL@Microsoft@@YAKAECJ@Z.c)
 */

CGITCallbackArray *__fastcall CGITCallbackArray::`scalar deleting destructor'(
        CGITCallbackArray *this,
        volatile int *a2)
{
  char v3; // si
  unsigned __int64 i; // rdi
  __int64 v5; // rax
  __int64 v6; // r10
  void (*v7)(void); // rax
  CGITCookieObject *v8; // r10
  void *(__fastcall *v9)(CGITCookieObject *__hidden, unsigned int); // rax

  v3 = (char)a2;
  if ( *((_QWORD *)this + 5) )
  {
    for ( i = 0LL; i < *((_QWORD *)this + 6); ++i )
    {
      v5 = *((_QWORD *)this + 5);
      v6 = *(_QWORD *)(v5 + 8 * i);
      if ( v6 )
      {
        *(_QWORD *)(v5 + 8 * i) = 0LL;
        v7 = *(void (**)(void))(*(_QWORD *)v6 + 16LL);
        if ( (char *)v7 == (char *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IGITCookieObject,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
        {
          if ( Microsoft::WRL::Details::SafeUnknownDecrementReference((Microsoft::WRL::Details *)(v6 + 36), a2) )
            continue;
          v9 = *(void *(__fastcall **)(CGITCookieObject *__hidden, unsigned int))(*(_QWORD *)v8 + 40LL);
          if ( v9 == CGITCookieObject::`scalar deleting destructor' )
            CGITCookieObject::`scalar deleting destructor'(v8, 1u);
          else
            v9(v8, 1u);
          if ( !Microsoft::WRL::Details::ModuleBase::module_ )
            continue;
          v7 = *(void (**)(void))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_ + 16LL);
        }
        v7();
      }
    }
    CoTaskMemFree(*((LPVOID *)this + 5));
    *((_QWORD *)this + 5) = 0LL;
  }
  *((_QWORD *)this + 6) = 0LL;
  *((_QWORD *)this + 8) = 0LL;
  *((_DWORD *)this + 9) = -1073741823;
  Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>,1,1>::~ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>,1,1>((__int64)this);
  if ( (v3 & 1) != 0 )
    operator delete(this);
  return this;
}
