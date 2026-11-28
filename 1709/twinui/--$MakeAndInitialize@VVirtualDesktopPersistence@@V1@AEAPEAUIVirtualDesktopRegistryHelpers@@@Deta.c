/*
 * XREFs of ??$MakeAndInitialize@VVirtualDesktopPersistence@@V1@AEAPEAUIVirtualDesktopRegistryHelpers@@@Details@WRL@Microsoft@@YAJPEAPEAVVirtualDesktopPersistence@@AEAPEAUIVirtualDesktopRegistryHelpers@@@Z @ 0x18006A18C
 * Callers:
 *     ?VirtualDesktopPersistence_CreateInstance@@YAJPEAUIVirtualDesktopRegistryHelpers@@AEBU_GUID@@PEAPEAX@Z @ 0x18006A0E0 (-VirtualDesktopPersistence_CreateInstance@@YAJPEAUIVirtualDesktopRegistryHelpers@@AEBU_GUID@@PEA.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@VVirtualDesktopPersistence@@@WRL@Microsoft@@IEAAKXZ @ 0x18006A4B4 (-InternalRelease@-$ComPtr@VVirtualDesktopPersistence@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??4?$ComPtr@UIVirtualDesktopRegistryHelpers@@@WRL@Microsoft@@QEAAAEAV012@PEAUIVirtualDesktopRegistryHelpers@@@Z @ 0x18006AE6C (--4-$ComPtr@UIVirtualDesktopRegistryHelpers@@@WRL@Microsoft@@QEAAAEAV012@PEAUIVirtualDesktopRegi.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800EE88C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<VirtualDesktopPersistence,VirtualDesktopPersistence,IVirtualDesktopRegistryHelpers * &>(
        VirtualDesktopPersistence **result,
        IVirtualDesktopRegistryHelpers **<args_0>)
{
  unsigned int v2; // edi
  VirtualDesktopPersistence *v5; // rax
  VirtualDesktopPersistence *ptr; // rbx
  Microsoft::WRL::Details::ModuleBase *v7; // rcx
  Microsoft::WRL::ComPtr<VirtualDesktopPersistence> object; // [rsp+40h] [rbp+8h] BYREF
  Microsoft::WRL::Details::MakeAllocator<VirtualDesktopPersistence> allocator; // [rsp+50h] [rbp+18h]

  v2 = 0;
  *result = 0LL;
  v5 = (VirtualDesktopPersistence *)operator new(0x18uLL, &std::nothrow);
  allocator.buffer_ = v5;
  ptr = v5;
  if ( v5 )
  {
    v7 = Microsoft::WRL::Details::ModuleBase::module_;
    v5->refcount_ = 1;
    v5->__vftable = (VirtualDesktopPersistence_vtbl *)Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IVirtualDesktopPersistence>::`vftable';
    if ( v7 )
      v7->IncrementObjectCount(v7);
    object.ptr_ = ptr;
    ptr->__vftable = (VirtualDesktopPersistence_vtbl *)VirtualDesktopPersistence::`vftable';
    ptr->m_registryHelpers.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<IVirtualDesktopRegistryHelpers>::operator=(&ptr->m_registryHelpers, *<args_0>);
    if ( ptr )
    {
      _InterlockedIncrement(&ptr->refcount_);
      ptr = object.ptr_;
    }
    *result = ptr;
    Microsoft::WRL::ComPtr<VirtualDesktopPersistence>::InternalRelease(&object);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v2;
}
