/*
 * XREFs of ??$MakeAndInitialize@VCVirtualDesktopHolographicViewTransitionNotification@@V1@AEAPEAUIVirtualDesktopManagerPrivate@@AEAPEAUIVirtualDesktopLock@@@Details@WRL@Microsoft@@YAJPEAPEAVCVirtualDesktopHolographicViewTransitionNotification@@AEAPEAUIVirtualDesktopManagerPrivate@@AEAPEAUIVirtualDesktopLock@@@Z @ 0x18006FA70
 * Callers:
 *     ?CVirtualDesktopHolographicViewTransitionNotification_CreateInstance@@YAJPEAUIVirtualDesktopManagerPrivate@@PEAUIVirtualDesktopLock@@AEBU_GUID@@PEAPEAX@Z @ 0x18006F16C (-CVirtualDesktopHolographicViewTransitionNotification_CreateInstance@@YAJPEAUIVirtualDesktopMana.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@VCVirtualDesktop@@@WRL@Microsoft@@IEAAKXZ @ 0x180021148 (-InternalRelease@-$ComPtr@VCVirtualDesktop@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??4?$ComPtr@UIApplicationViewTitlebarConfiguration@@@WRL@Microsoft@@QEAAAEAV012@PEAUIApplicationViewTitlebarConfiguration@@@Z @ 0x180026B8C (--4-$ComPtr@UIApplicationViewTitlebarConfiguration@@@WRL@Microsoft@@QEAAAEAV012@PEAUIApplication.c)
 *     ??0CVirtualDesktopHolographicViewTransitionNotification@@QEAA@XZ @ 0x180071B20 (--0CVirtualDesktopHolographicViewTransitionNotification@@QEAA@XZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800EE88C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CVirtualDesktopHolographicViewTransitionNotification,CVirtualDesktopHolographicViewTransitionNotification,IVirtualDesktopManagerPrivate * &,IVirtualDesktopLock * &>(
        CVirtualDesktopHolographicViewTransitionNotification **result,
        IVirtualDesktopWindowMoveManager **<args_0>,
        IVirtualDesktopWindowMoveManager **<args_1>)
{
  unsigned int v3; // esi
  CVirtualDesktopHolographicViewTransitionNotification *v7; // rax
  IVirtualDesktopWindowMoveManager *v8; // rdx
  __int64 v9; // rax
  __int64 v10; // rdi
  IVirtualDesktopWindowMoveManager *v11; // rbx
  Microsoft::WRL::ComPtr<CVirtualDesktopHolographicViewTransitionNotification> object; // [rsp+40h] [rbp+8h] BYREF
  Microsoft::WRL::Details::MakeAllocator<CVirtualDesktopHolographicViewTransitionNotification> allocator; // [rsp+58h] [rbp+20h]

  v3 = 0;
  *result = 0LL;
  v7 = (CVirtualDesktopHolographicViewTransitionNotification *)operator new(0x48uLL, &std::nothrow);
  allocator.buffer_ = v7;
  if ( v7 )
  {
    CVirtualDesktopHolographicViewTransitionNotification::CVirtualDesktopHolographicViewTransitionNotification(v7);
    v8 = *<args_0>;
    v10 = v9;
    v11 = *<args_1>;
    object.ptr_ = (CVirtualDesktopHolographicViewTransitionNotification *)v9;
    Microsoft::WRL::ComPtr<IApplicationViewTitlebarConfiguration>::operator=(
      (Microsoft::WRL::ComPtr<IVirtualDesktopWindowMoveManager> *)(v9 + 56),
      v8);
    Microsoft::WRL::ComPtr<IApplicationViewTitlebarConfiguration>::operator=(
      (Microsoft::WRL::ComPtr<IVirtualDesktopWindowMoveManager> *)(v10 + 64),
      v11);
    if ( v10 )
      _InterlockedIncrement((volatile signed __int32 *)(v10 + 52));
    *result = (CVirtualDesktopHolographicViewTransitionNotification *)v10;
    Microsoft::WRL::ComPtr<CVirtualDesktop>::InternalRelease((Microsoft::WRL::ComPtr<CVirtualDesktop> *)&object);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v3;
}
