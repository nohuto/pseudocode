/*
 * XREFs of ??$MakeAndInitialize@VVirtualDesktopGestureHandler@@V1@AEAPEAUIVirtualDesktopManagerInternal@@@Details@WRL@Microsoft@@YAJPEAPEAVVirtualDesktopGestureHandler@@AEAPEAUIVirtualDesktopManagerInternal@@@Z @ 0x1800B6878
 * Callers:
 *     ?VirtualDesktopGestureHandler_CreateInstance@@YAJPEAUIVirtualDesktopManagerInternal@@AEBU_GUID@@PEAPEAX@Z @ 0x18006E6EC (-VirtualDesktopGestureHandler_CreateInstance@@YAJPEAUIVirtualDesktopManagerInternal@@AEBU_GUID@@.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@VVirtualDesktopGestureHandler@@@WRL@Microsoft@@IEAAKXZ @ 0x18006E5A0 (-InternalRelease@-$ComPtr@VVirtualDesktopGestureHandler@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??0VirtualDesktopGestureHandler@@QEAA@XZ @ 0x180071CBC (--0VirtualDesktopGestureHandler@@QEAA@XZ.c)
 *     ??4?$ComPtr@UIVirtualDesktopManagerInternal@@@WRL@Microsoft@@QEAAAEAV012@PEAUIVirtualDesktopManagerInternal@@@Z @ 0x180071E1C (--4-$ComPtr@UIVirtualDesktopManagerInternal@@@WRL@Microsoft@@QEAAAEAV012@PEAUIVirtualDesktopMana.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800EE88C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<VirtualDesktopGestureHandler,VirtualDesktopGestureHandler,IVirtualDesktopManagerInternal * &>(
        VirtualDesktopGestureHandler **result,
        IVirtualDesktopManagerInternal **<args_0>)
{
  unsigned int v4; // edi
  VirtualDesktopGestureHandler *v5; // rax
  __int64 v6; // rdx
  bool v7; // r8
  IVirtualDesktopManagerInternal *v8; // rbx
  VirtualDesktopGestureHandler *v9; // rax
  VirtualDesktopGestureHandler *v10; // rsi
  Microsoft::WRL::ComPtr<VirtualDesktopGestureHandler> object; // [rsp+40h] [rbp+8h] BYREF
  Microsoft::WRL::Details::MakeAllocator<VirtualDesktopGestureHandler> allocator; // [rsp+50h] [rbp+18h]

  v4 = 0;
  *result = 0LL;
  v5 = (VirtualDesktopGestureHandler *)operator new(0x180uLL, &std::nothrow);
  allocator.buffer_ = v5;
  if ( v5 )
  {
    VirtualDesktopGestureHandler::VirtualDesktopGestureHandler(v5, v6, v7);
    v8 = *<args_0>;
    v10 = v9;
    object.ptr_ = v9;
    RegisterTouchPadCapable(1LL);
    Microsoft::WRL::ComPtr<IVirtualDesktopManagerInternal>::operator=(&v10->m_desktopManager, v8);
    if ( v10 )
      _InterlockedIncrement(&v10->refcount_);
    *result = v10;
    Microsoft::WRL::ComPtr<VirtualDesktopGestureHandler>::InternalRelease(&object);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v4;
}
