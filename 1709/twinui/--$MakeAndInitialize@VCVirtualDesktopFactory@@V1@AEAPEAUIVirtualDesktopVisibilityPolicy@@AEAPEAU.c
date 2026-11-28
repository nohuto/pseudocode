/*
 * XREFs of ??$MakeAndInitialize@VCVirtualDesktopFactory@@V1@AEAPEAUIVirtualDesktopVisibilityPolicy@@AEAPEAUIVirtualDesktopLock@@@Details@WRL@Microsoft@@YAJPEAPEAVCVirtualDesktopFactory@@AEAPEAUIVirtualDesktopVisibilityPolicy@@AEAPEAUIVirtualDesktopLock@@@Z @ 0x18006F264
 * Callers:
 *     ?CVirtualDesktopFactory_CreateInstance@@YAJPEAUIVirtualDesktopVisibilityPolicy@@PEAUIVirtualDesktopLock@@AEBU_GUID@@PEAPEAX@Z @ 0x18006EEA8 (-CVirtualDesktopFactory_CreateInstance@@YAJPEAUIVirtualDesktopVisibilityPolicy@@PEAUIVirtualDesk.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@VCVirtualDesktopDefaultForegroundHandler@@@WRL@Microsoft@@IEAAKXZ @ 0x180021B10 (-InternalRelease@-$ComPtr@VCVirtualDesktopDefaultForegroundHandler@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??4?$ComPtr@UIVirtualDesktopVisibilityPolicy@@@WRL@Microsoft@@QEAAAEAV012@PEAUIVirtualDesktopVisibilityPolicy@@@Z @ 0x180021B80 (--4-$ComPtr@UIVirtualDesktopVisibilityPolicy@@@WRL@Microsoft@@QEAAAEAV012@PEAUIVirtualDesktopVis.c)
 *     ??4?$ComPtr@UIApplicationViewTitlebarConfiguration@@@WRL@Microsoft@@QEAAAEAV012@PEAUIApplicationViewTitlebarConfiguration@@@Z @ 0x180026B8C (--4-$ComPtr@UIApplicationViewTitlebarConfiguration@@@WRL@Microsoft@@QEAAAEAV012@PEAUIApplication.c)
 *     ??0CVirtualDesktopFactory@@QEAA@XZ @ 0x180071564 (--0CVirtualDesktopFactory@@QEAA@XZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800EE88C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CVirtualDesktopFactory,CVirtualDesktopFactory,IVirtualDesktopVisibilityPolicy * &,IVirtualDesktopLock * &>(
        CVirtualDesktopFactory **result,
        IVirtualDesktopVisibilityPolicy **<args_0>,
        IVirtualDesktopWindowMoveManager **<args_1>)
{
  unsigned int v3; // esi
  CVirtualDesktopFactory *v7; // rax
  IVirtualDesktopVisibilityPolicy *v8; // rdx
  CVirtualDesktopFactory *v9; // rax
  CVirtualDesktopFactory *v10; // rdi
  IVirtualDesktopWindowMoveManager *v11; // rbx
  Microsoft::WRL::ComPtr<CVirtualDesktopFactory> object; // [rsp+40h] [rbp+8h] BYREF
  Microsoft::WRL::Details::MakeAllocator<CVirtualDesktopFactory> allocator; // [rsp+58h] [rbp+20h]

  v3 = 0;
  *result = 0LL;
  v7 = (CVirtualDesktopFactory *)operator new(0x20uLL, &std::nothrow);
  allocator.buffer_ = v7;
  if ( v7 )
  {
    CVirtualDesktopFactory::CVirtualDesktopFactory(v7);
    v8 = *<args_0>;
    v10 = v9;
    v11 = *<args_1>;
    object.ptr_ = v9;
    Microsoft::WRL::ComPtr<IVirtualDesktopVisibilityPolicy>::operator=(&v9->_spVisibilityPolicy, v8);
    Microsoft::WRL::ComPtr<IApplicationViewTitlebarConfiguration>::operator=(
      (Microsoft::WRL::ComPtr<IVirtualDesktopWindowMoveManager> *)&v10->_spLock,
      v11);
    if ( v10 )
      _InterlockedIncrement(&v10->refcount_);
    *result = v10;
    Microsoft::WRL::ComPtr<CVirtualDesktopDefaultForegroundHandler>::InternalRelease((Microsoft::WRL::ComPtr<VirtualDesktopSwitchAnimator> *)&object);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v3;
}
