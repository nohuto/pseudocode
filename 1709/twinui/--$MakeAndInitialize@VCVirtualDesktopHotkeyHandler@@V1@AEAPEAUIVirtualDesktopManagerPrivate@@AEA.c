/*
 * XREFs of ??$MakeAndInitialize@VCVirtualDesktopHotkeyHandler@@V1@AEAPEAUIVirtualDesktopManagerPrivate@@AEAPEAUIVirtualDesktopSwitchAnimator@@AEAPEAUIVirtualDesktopLock@@@Details@WRL@Microsoft@@YAJPEAPEAVCVirtualDesktopHotkeyHandler@@AEAPEAUIVirtualDesktopManagerPrivate@@AEAPEAUIVirtualDesktopSwitchAnimator@@AEAPEAUIVirtualDesktopLock@@@Z @ 0x18006F8EC
 * Callers:
 *     ?CVirtualDesktopHotkeyHandler_CreateInstance@@YAJPEAUIVirtualDesktopManagerPrivate@@PEAUIVirtualDesktopSwitchAnimator@@PEAUIVirtualDesktopLock@@AEBU_GUID@@PEAPEAX@Z @ 0x18006F834 (-CVirtualDesktopHotkeyHandler_CreateInstance@@YAJPEAUIVirtualDesktopManagerPrivate@@PEAUIVirtual.c)
 * Callees:
 *     ??4?$ComPtr@UIApplicationViewTitlebarConfiguration@@@WRL@Microsoft@@QEAAAEAV012@PEAUIApplicationViewTitlebarConfiguration@@@Z @ 0x180026B8C (--4-$ComPtr@UIApplicationViewTitlebarConfiguration@@@WRL@Microsoft@@QEAAAEAV012@PEAUIApplication.c)
 *     ?InternalRelease@?$ComPtr@VCVirtualDesktopHotkeyHandler@@@WRL@Microsoft@@IEAAKXZ @ 0x18006F7A4 (-InternalRelease@-$ComPtr@VCVirtualDesktopHotkeyHandler@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??0CVirtualDesktopHotkeyHandler@@QEAA@XZ @ 0x180071AC8 (--0CVirtualDesktopHotkeyHandler@@QEAA@XZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800EE88C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CVirtualDesktopHotkeyHandler,CVirtualDesktopHotkeyHandler,IVirtualDesktopManagerPrivate * &,IVirtualDesktopSwitchAnimator * &,IVirtualDesktopLock * &>(
        CVirtualDesktopHotkeyHandler **result,
        IVirtualDesktopWindowMoveManager **<args_0>,
        IVirtualDesktopWindowMoveManager **<args_1>,
        IVirtualDesktopWindowMoveManager **<args_2>)
{
  unsigned int v4; // ebp
  CVirtualDesktopHotkeyHandler *v9; // rax
  IVirtualDesktopWindowMoveManager *v10; // rdx
  __int64 v11; // rax
  __int64 v12; // rsi
  IVirtualDesktopWindowMoveManager *v13; // rdi
  IVirtualDesktopWindowMoveManager *v14; // rbx
  Microsoft::WRL::ComPtr<CVirtualDesktopHotkeyHandler> object; // [rsp+50h] [rbp+8h] BYREF

  v4 = 0;
  *result = 0LL;
  v9 = (CVirtualDesktopHotkeyHandler *)operator new(0x28uLL, &std::nothrow);
  if ( v9 )
  {
    CVirtualDesktopHotkeyHandler::CVirtualDesktopHotkeyHandler(v9);
    v10 = *<args_0>;
    v12 = v11;
    v13 = *<args_2>;
    v14 = *<args_1>;
    object.ptr_ = (CVirtualDesktopHotkeyHandler *)v11;
    Microsoft::WRL::ComPtr<IApplicationViewTitlebarConfiguration>::operator=(
      (Microsoft::WRL::ComPtr<IVirtualDesktopWindowMoveManager> *)(v11 + 16),
      v10);
    Microsoft::WRL::ComPtr<IApplicationViewTitlebarConfiguration>::operator=(
      (Microsoft::WRL::ComPtr<IVirtualDesktopWindowMoveManager> *)(v12 + 24),
      v14);
    Microsoft::WRL::ComPtr<IApplicationViewTitlebarConfiguration>::operator=(
      (Microsoft::WRL::ComPtr<IVirtualDesktopWindowMoveManager> *)(v12 + 32),
      v13);
    if ( v12 )
      _InterlockedIncrement((volatile signed __int32 *)(v12 + 12));
    *result = (CVirtualDesktopHotkeyHandler *)v12;
    Microsoft::WRL::ComPtr<CVirtualDesktopHotkeyHandler>::InternalRelease(&object);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v4;
}
