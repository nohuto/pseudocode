/*
 * XREFs of ??$MakeAndInitialize@VCVirtualDesktopVisibilityPolicy@@V1@AEAPEAUIVirtualDesktopNotification@@@Details@WRL@Microsoft@@YAJPEAPEAVCVirtualDesktopVisibilityPolicy@@AEAPEAUIVirtualDesktopNotification@@@Z @ 0x1800AE024
 * Callers:
 *     ?CVirtualDesktopVisibilityPolicy_CreateInstance@@YAJPEAUIVirtualDesktopNotification@@AEBU_GUID@@PEAPEAX@Z @ 0x1800ADF78 (-CVirtualDesktopVisibilityPolicy_CreateInstance@@YAJPEAUIVirtualDesktopNotification@@AEBU_GUID@@.c)
 * Callees:
 *     ??4?$ComPtr@UIVirtualDesktopNotification@@@WRL@Microsoft@@QEAAAEAV012@PEAUIVirtualDesktopNotification@@@Z @ 0x180020DB8 (--4-$ComPtr@UIVirtualDesktopNotification@@@WRL@Microsoft@@QEAAAEAV012@PEAUIVirtualDesktopNotific.c)
 *     ?InternalRelease@?$ComPtr@VCVirtualDesktopVisibilityPolicy@@@WRL@Microsoft@@IEAAKXZ @ 0x180021BD0 (-InternalRelease@-$ComPtr@VCVirtualDesktopVisibilityPolicy@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800EE88C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CVirtualDesktopVisibilityPolicy,CVirtualDesktopVisibilityPolicy,IVirtualDesktopNotification * &>(
        CVirtualDesktopVisibilityPolicy **result,
        IVirtualDesktopNotification **<args_0>)
{
  unsigned int v2; // edi
  CVirtualDesktopVisibilityPolicy *v5; // rax
  CVirtualDesktopVisibilityPolicy *ptr; // rbx
  Microsoft::WRL::Details::ModuleBase *v7; // rcx
  Microsoft::WRL::ComPtr<CVirtualDesktopVisibilityPolicy> object; // [rsp+40h] [rbp+8h] BYREF
  Microsoft::WRL::Details::MakeAllocator<CVirtualDesktopVisibilityPolicy> allocator; // [rsp+50h] [rbp+18h]

  v2 = 0;
  *result = 0LL;
  v5 = (CVirtualDesktopVisibilityPolicy *)operator new(0x18uLL, &std::nothrow);
  allocator.buffer_ = v5;
  ptr = v5;
  if ( v5 )
  {
    v7 = Microsoft::WRL::Details::ModuleBase::module_;
    v5->refcount_ = 1;
    v5->__vftable = (CVirtualDesktopVisibilityPolicy_vtbl *)Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IVirtualDesktopVisibilityPolicy>::`vftable';
    if ( v7 )
      v7->IncrementObjectCount(v7);
    object.ptr_ = ptr;
    ptr->__vftable = (CVirtualDesktopVisibilityPolicy_vtbl *)CVirtualDesktopVisibilityPolicy::`vftable';
    ptr->_spNotifications.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<IVirtualDesktopNotification>::operator=(&ptr->_spNotifications, *<args_0>);
    if ( ptr )
    {
      _InterlockedIncrement(&ptr->refcount_);
      ptr = object.ptr_;
    }
    *result = ptr;
    Microsoft::WRL::ComPtr<CVirtualDesktopVisibilityPolicy>::InternalRelease(&object);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v2;
}
