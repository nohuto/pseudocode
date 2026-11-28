/*
 * XREFs of ??1VirtualDesktopItem@@UEAA@XZ @ 0x18014C178
 * Callers:
 *     ??_GVirtualDesktopItem@@UEAAPEAXI@Z @ 0x18014C140 (--_GVirtualDesktopItem@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIObservablePropertyCallback@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800B29F0 (-Release@-$RuntimeClass@U-$InterfaceList@UIObservablePropertyCallback@@VNil@Details@WRL@Microsof.c)
 *     ?InternalRelease@?$ComPtr@UIVirtualDesktop@@@WRL@Microsoft@@IEAAKXZ @ 0x180144D54 (-InternalRelease@-$ComPtr@UIVirtualDesktop@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIVirtualDesktopManagerInternal@@@WRL@Microsoft@@IEAAKXZ @ 0x18014CF70 (-InternalRelease@-$ComPtr@UIVirtualDesktopManagerInternal@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

void __fastcall VirtualDesktopItem::~VirtualDesktopItem(VirtualDesktopItem *this, volatile int *a2)
{
  unsigned __int64 i; // rdi
  __int64 v4; // rax
  __int64 v5; // rcx
  void (*v6)(void); // rax
  unsigned __int64 j; // rdi
  __int64 v8; // rax
  __int64 v9; // rcx
  void (*v10)(void); // rax
  volatile int *v11; // rdx
  unsigned __int64 k; // rdi
  __int64 v13; // rax
  __int64 v14; // rcx
  void (*v15)(void); // rax

  if ( *((_QWORD *)this + 18) )
  {
    for ( i = 0LL; i < *((_QWORD *)this + 19); ++i )
    {
      v4 = *((_QWORD *)this + 18);
      v5 = *(_QWORD *)(v4 + 8 * i);
      if ( v5 )
      {
        *(_QWORD *)(v4 + 8 * i) = 0LL;
        v6 = *(void (**)(void))(*(_QWORD *)v5 + 16LL);
        if ( (char *)v6 == (char *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IObservablePropertyCallback,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
          Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IObservablePropertyCallback,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(
            v5,
            a2);
        else
          v6();
      }
    }
    CoTaskMemFree(*((LPVOID *)this + 18));
    *((_QWORD *)this + 18) = 0LL;
  }
  *((_QWORD *)this + 19) = 0LL;
  *((_QWORD *)this + 21) = 0LL;
  if ( *((_QWORD *)this + 13) )
  {
    for ( j = 0LL; j < *((_QWORD *)this + 14); ++j )
    {
      v8 = *((_QWORD *)this + 13);
      v9 = *(_QWORD *)(v8 + 8 * j);
      if ( v9 )
      {
        *(_QWORD *)(v8 + 8 * j) = 0LL;
        v10 = *(void (**)(void))(*(_QWORD *)v9 + 16LL);
        if ( (char *)v10 == (char *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IObservablePropertyCallback,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
          Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IObservablePropertyCallback,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(
            v9,
            a2);
        else
          v10();
      }
    }
    CoTaskMemFree(*((LPVOID *)this + 13));
    *((_QWORD *)this + 13) = 0LL;
  }
  *((_QWORD *)this + 14) = 0LL;
  *((_QWORD *)this + 16) = 0LL;
  Microsoft::WRL::ComPtr<IVirtualDesktop>::InternalRelease((__int64 *)this + 11);
  Microsoft::WRL::ComPtr<IVirtualDesktopManagerInternal>::InternalRelease((char *)this + 80);
  *((_DWORD *)this + 19) = -1073741823;
  if ( *((_QWORD *)this + 4) )
  {
    for ( k = 0LL; k < *((_QWORD *)this + 5); ++k )
    {
      v13 = *((_QWORD *)this + 4);
      v14 = *(_QWORD *)(v13 + 8 * k);
      if ( v14 )
      {
        *(_QWORD *)(v13 + 8 * k) = 0LL;
        v15 = *(void (**)(void))(*(_QWORD *)v14 + 16LL);
        if ( (char *)v15 == (char *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IObservablePropertyCallback,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
          Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IObservablePropertyCallback,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(
            v14,
            v11);
        else
          v15();
      }
    }
    CoTaskMemFree(*((LPVOID *)this + 4));
    *((_QWORD *)this + 4) = 0LL;
  }
  *((_QWORD *)this + 5) = 0LL;
  *((_QWORD *)this + 7) = 0LL;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)this + 8);
}
