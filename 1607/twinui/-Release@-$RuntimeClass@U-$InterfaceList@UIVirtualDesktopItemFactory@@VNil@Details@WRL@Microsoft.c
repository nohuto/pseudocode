/*
 * XREFs of ?Release@?$RuntimeClass@U?$InterfaceList@UIVirtualDesktopItemFactory@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18014BE20
 * Callers:
 *     ?InternalRelease@?$ComPtr@VVirtualDesktopItemFactory@@@WRL@Microsoft@@IEAAKXZ @ 0x18014BDB8 (-InternalRelease@-$ComPtr@VVirtualDesktopItemFactory@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIVirtualDesktopItemFactory@@@WRL@Microsoft@@IEAAKXZ @ 0x18014BDDC (-InternalRelease@-$ComPtr@UIVirtualDesktopItemFactory@@@WRL@Microsoft@@IEAAKXZ.c)
 * Callees:
 *     ??_EVirtualDesktopItemFactory@@UEAAPEAXI@Z @ 0x18014BE90 (--_EVirtualDesktopItemFactory@@UEAAPEAXI@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ?SafeUnknownDecrementReference@Details@WRL@Microsoft@@YAKAECJ@Z @ 0x1802789E8 (-SafeUnknownDecrementReference@Details@WRL@Microsoft@@YAKAECJ@Z.c)
 */

__int64 __fastcall Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IVirtualDesktopItemFactory,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(
        __int64 a1,
        volatile int *a2)
{
  unsigned int v2; // ebx
  VirtualDesktopItemFactory *v3; // r10
  void *(__fastcall *v4)(VirtualDesktopItemFactory *__hidden, unsigned int); // rax
  __int64 v5; // rdx

  v2 = Microsoft::WRL::Details::SafeUnknownDecrementReference((Microsoft::WRL::Details *)(a1 + 12), a2);
  if ( !v2 )
  {
    if ( v3 )
    {
      v4 = *(void *(__fastcall **)(VirtualDesktopItemFactory *__hidden, unsigned int))(*(_QWORD *)v3 + 32LL);
      v5 = v2 + 1;
      if ( v4 == VirtualDesktopItemFactory::`vector deleting destructor' )
        VirtualDesktopItemFactory::`vector deleting destructor'(v3, v5);
      else
        v4(v3, v5);
    }
    if ( Microsoft::WRL::Details::ModuleBase::module_ )
      (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_
                                                                           + 16LL))(Microsoft::WRL::Details::ModuleBase::module_);
  }
  return v2;
}
