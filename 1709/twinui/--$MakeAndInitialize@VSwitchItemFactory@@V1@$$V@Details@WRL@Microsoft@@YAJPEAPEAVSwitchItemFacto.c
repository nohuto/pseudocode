/*
 * XREFs of ??$MakeAndInitialize@VSwitchItemFactory@@V1@$$V@Details@WRL@Microsoft@@YAJPEAPEAVSwitchItemFactory@@@Z @ 0x1800BD8AC
 * Callers:
 *     ?SwitchItemFactory_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z @ 0x1800BD10C (-SwitchItemFactory_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@VSwitchItemFactory@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BD94C (-InternalRelease@-$ComPtr@VSwitchItemFactory@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800EE88C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<SwitchItemFactory,SwitchItemFactory,>(
        SwitchItemFactory **result)
{
  unsigned int v1; // edi
  SwitchItemFactory *v3; // rax
  SwitchItemFactory *ptr; // rbx
  Microsoft::WRL::Details::ModuleBase *v5; // rcx
  Microsoft::WRL::ComPtr<SwitchItemFactory> object; // [rsp+30h] [rbp+8h] BYREF
  Microsoft::WRL::Details::MakeAllocator<SwitchItemFactory> allocator; // [rsp+38h] [rbp+10h]

  v1 = 0;
  *result = 0LL;
  v3 = (SwitchItemFactory *)operator new(0x10uLL, &std::nothrow);
  allocator.buffer_ = v3;
  ptr = v3;
  if ( v3 )
  {
    v5 = Microsoft::WRL::Details::ModuleBase::module_;
    v3->refcount_ = 1;
    v3->__vftable = (SwitchItemFactory_vtbl *)Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,ISwitchItemFactory>::`vftable';
    if ( v5 )
      v5->IncrementObjectCount(v5);
    object.ptr_ = ptr;
    ptr->__vftable = (SwitchItemFactory_vtbl *)SwitchItemFactory::`vftable';
    if ( ptr )
    {
      _InterlockedIncrement(&ptr->refcount_);
      ptr = object.ptr_;
    }
    *result = ptr;
    Microsoft::WRL::ComPtr<SwitchItemFactory>::InternalRelease(&object);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v1;
}
