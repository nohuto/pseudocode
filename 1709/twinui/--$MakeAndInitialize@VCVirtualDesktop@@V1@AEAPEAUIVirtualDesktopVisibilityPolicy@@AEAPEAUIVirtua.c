/*
 * XREFs of ??$MakeAndInitialize@VCVirtualDesktop@@V1@AEAPEAUIVirtualDesktopVisibilityPolicy@@AEAPEAUIVirtualDesktopLock@@@Details@WRL@Microsoft@@YAJPEAPEAVCVirtualDesktop@@AEAPEAUIVirtualDesktopVisibilityPolicy@@AEAPEAUIVirtualDesktopLock@@@Z @ 0x18006E05C
 * Callers:
 *     ?CVirtualDesktop_CreateInstance@@YAJPEAUIVirtualDesktopVisibilityPolicy@@PEAUIVirtualDesktopLock@@AEBU_GUID@@PEAPEAX@Z @ 0x18006EF5C (-CVirtualDesktop_CreateInstance@@YAJPEAUIVirtualDesktopVisibilityPolicy@@PEAUIVirtualDesktopLock.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@VCVirtualDesktop@@@WRL@Microsoft@@IEAAKXZ @ 0x180021148 (-InternalRelease@-$ComPtr@VCVirtualDesktop@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Attach@?$ComPtr@VCVirtualDesktop@@@WRL@Microsoft@@QEAAXPEAVCVirtualDesktop@@@Z @ 0x180021168 (-Attach@-$ComPtr@VCVirtualDesktop@@@WRL@Microsoft@@QEAAXPEAVCVirtualDesktop@@@Z.c)
 *     ??0CVirtualDesktop@@QEAA@XZ @ 0x180034840 (--0CVirtualDesktop@@QEAA@XZ.c)
 *     ?RuntimeClassInitialize@CVirtualDesktop@@QEAAJPEAUIVirtualDesktopVisibilityPolicy@@PEAUIVirtualDesktopLock@@@Z @ 0x180034894 (-RuntimeClassInitialize@CVirtualDesktop@@QEAAJPEAUIVirtualDesktopVisibilityPolicy@@PEAUIVirtualD.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800EE88C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CVirtualDesktop,CVirtualDesktop,IVirtualDesktopVisibilityPolicy * &,IVirtualDesktopLock * &>(
        CVirtualDesktop **result,
        IVirtualDesktopVisibilityPolicy **<args_0>,
        IVirtualDesktopWindowMoveManager **<args_1>)
{
  CVirtualDesktop *v6; // rax
  CVirtualDesktop *v7; // rax
  IVirtualDesktopWindowMoveManager *v8; // r8
  CVirtualDesktop *ptr; // rbx
  int v10; // edi
  Microsoft::WRL::ComPtr<CVirtualDesktop> object; // [rsp+40h] [rbp+8h] BYREF
  Microsoft::WRL::Details::MakeAllocator<CVirtualDesktop> allocator; // [rsp+58h] [rbp+20h]

  *result = 0LL;
  v6 = (CVirtualDesktop *)operator new(0x58uLL, &std::nothrow);
  allocator.buffer_ = v6;
  object.ptr_ = v6;
  if ( v6 )
  {
    CVirtualDesktop::CVirtualDesktop(v6);
    object.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<CVirtualDesktop>::Attach(&object, v7);
    v8 = *<args_1>;
    ptr = object.ptr_;
    v10 = CVirtualDesktop::RuntimeClassInitialize(object.ptr_, *<args_0>, v8);
    if ( v10 >= 0 )
    {
      if ( ptr )
      {
        _InterlockedIncrement(&ptr->refcount_);
        ptr = object.ptr_;
      }
      *result = ptr;
      v10 = 0;
    }
    Microsoft::WRL::ComPtr<CVirtualDesktop>::InternalRelease(&object);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v10;
}
