/*
 * XREFs of ??$MakeAndInitialize@VCVirtualDesktopDefaultForegroundHandler@@V1@$$V@Details@WRL@Microsoft@@YAJPEAPEAVCVirtualDesktopDefaultForegroundHandler@@@Z @ 0x1800AE174
 * Callers:
 *     ?CVirtualDesktopDefaultForegroundHandler_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z @ 0x1800AE0D0 (-CVirtualDesktopDefaultForegroundHandler_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@VCVirtualDesktopDefaultForegroundHandler@@@WRL@Microsoft@@IEAAKXZ @ 0x180021B10 (-InternalRelease@-$ComPtr@VCVirtualDesktopDefaultForegroundHandler@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800EE88C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CVirtualDesktopDefaultForegroundHandler,CVirtualDesktopDefaultForegroundHandler,>(
        CVirtualDesktopDefaultForegroundHandler **result)
{
  unsigned int v1; // edi
  CVirtualDesktopDefaultForegroundHandler *v3; // rax
  CVirtualDesktopDefaultForegroundHandler *ptr; // rbx
  Microsoft::WRL::Details::ModuleBase *v5; // rcx
  Microsoft::WRL::ComPtr<CVirtualDesktopDefaultForegroundHandler> object; // [rsp+30h] [rbp+8h] BYREF
  Microsoft::WRL::Details::MakeAllocator<CVirtualDesktopDefaultForegroundHandler> allocator; // [rsp+38h] [rbp+10h]

  v1 = 0;
  *result = 0LL;
  v3 = (CVirtualDesktopDefaultForegroundHandler *)operator new(0x10uLL, &std::nothrow);
  allocator.buffer_ = v3;
  ptr = v3;
  if ( v3 )
  {
    v5 = Microsoft::WRL::Details::ModuleBase::module_;
    v3->refcount_ = 1;
    v3->__vftable = (CVirtualDesktopDefaultForegroundHandler_vtbl *)Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IVirtualDesktopDefaultForegroundHandler>::`vftable';
    if ( v5 )
      v5->IncrementObjectCount(v5);
    object.ptr_ = ptr;
    ptr->__vftable = (CVirtualDesktopDefaultForegroundHandler_vtbl *)CVirtualDesktopDefaultForegroundHandler::`vftable';
    if ( ptr )
    {
      _InterlockedIncrement(&ptr->refcount_);
      ptr = object.ptr_;
    }
    *result = ptr;
    Microsoft::WRL::ComPtr<CVirtualDesktopDefaultForegroundHandler>::InternalRelease((Microsoft::WRL::ComPtr<VirtualDesktopSwitchAnimator> *)&object);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v1;
}
