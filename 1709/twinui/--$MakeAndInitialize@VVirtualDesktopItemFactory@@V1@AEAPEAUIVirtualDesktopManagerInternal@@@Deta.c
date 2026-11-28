/*
 * XREFs of ??$MakeAndInitialize@VVirtualDesktopItemFactory@@V1@AEAPEAUIVirtualDesktopManagerInternal@@@Details@WRL@Microsoft@@YAJPEAPEAVVirtualDesktopItemFactory@@AEAPEAUIVirtualDesktopManagerInternal@@@Z @ 0x1800BD25C
 * Callers:
 *     ?VirtualDesktopItemFactory_CreateInstance@@YAJPEAUIVirtualDesktopManagerInternal@@AEBU_GUID@@PEAPEAX@Z @ 0x1800BD1B0 (-VirtualDesktopItemFactory_CreateInstance@@YAJPEAUIVirtualDesktopManagerInternal@@AEBU_GUID@@PEA.c)
 * Callees:
 *     ??4?$ComPtr@UIVirtualDesktopManagerInternal@@@WRL@Microsoft@@QEAAAEAV012@PEAUIVirtualDesktopManagerInternal@@@Z @ 0x180071E1C (--4-$ComPtr@UIVirtualDesktopManagerInternal@@@WRL@Microsoft@@QEAAAEAV012@PEAUIVirtualDesktopMana.c)
 *     ?InternalRelease@?$ComPtr@VVirtualDesktopItemFactory@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BD308 (-InternalRelease@-$ComPtr@VVirtualDesktopItemFactory@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800EE88C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<VirtualDesktopItemFactory,VirtualDesktopItemFactory,IVirtualDesktopManagerInternal * &>(
        VirtualDesktopItemFactory **result,
        IVirtualDesktopManagerInternal **<args_0>)
{
  unsigned int v2; // edi
  VirtualDesktopItemFactory *v5; // rax
  VirtualDesktopItemFactory *ptr; // rbx
  Microsoft::WRL::Details::ModuleBase *v7; // rcx
  Microsoft::WRL::ComPtr<VirtualDesktopItemFactory> object; // [rsp+40h] [rbp+8h] BYREF
  Microsoft::WRL::Details::MakeAllocator<VirtualDesktopItemFactory> allocator; // [rsp+50h] [rbp+18h]

  v2 = 0;
  *result = 0LL;
  v5 = (VirtualDesktopItemFactory *)operator new(0x18uLL, &std::nothrow);
  allocator.buffer_ = v5;
  ptr = v5;
  if ( v5 )
  {
    v7 = Microsoft::WRL::Details::ModuleBase::module_;
    v5->refcount_ = 1;
    v5->__vftable = (VirtualDesktopItemFactory_vtbl *)Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IVirtualDesktopItemFactory>::`vftable';
    if ( v7 )
      v7->IncrementObjectCount(v7);
    object.ptr_ = ptr;
    ptr->__vftable = (VirtualDesktopItemFactory_vtbl *)VirtualDesktopItemFactory::`vftable';
    ptr->_spVirtualDesktopManager.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<IVirtualDesktopManagerInternal>::operator=(&ptr->_spVirtualDesktopManager, *<args_0>);
    if ( ptr )
    {
      _InterlockedIncrement(&ptr->refcount_);
      ptr = object.ptr_;
    }
    *result = ptr;
    Microsoft::WRL::ComPtr<VirtualDesktopItemFactory>::InternalRelease(&object);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v2;
}
