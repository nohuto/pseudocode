/*
 * XREFs of ??$MakeAndInitialize@VCVirtualDesktopHotkeyHandler@@V1@AEAPEAUIVirtualDesktopManagerPrivate@@AEAPEAUIVirtualDesktopSwitchAnimator@@AEAPEAUIVirtualDesktopLock@@@Details@WRL@Microsoft@@YAJPEAPEAVCVirtualDesktopHotkeyHandler@@AEAPEAUIVirtualDesktopManagerPrivate@@AEAPEAUIVirtualDesktopSwitchAnimator@@AEAPEAUIVirtualDesktopLock@@@Z @ 0x1800BB228
 * Callers:
 *     ?CVirtualDesktopHotkeyHandler_CreateInstance@@YAJPEAUIVirtualDesktopManagerPrivate@@PEAUIVirtualDesktopSwitchAnimator@@PEAUIVirtualDesktopLock@@AEBU_GUID@@PEAPEAX@Z @ 0x1800BB3C4 (-CVirtualDesktopHotkeyHandler_CreateInstance@@YAJPEAUIVirtualDesktopManagerPrivate@@PEAUIVirtual.c)
 * Callees:
 *     ??4?$ComPtr@UIVirtualDesktopForegroundPolicy@@@WRL@Microsoft@@QEAAAEAV012@PEAUIVirtualDesktopForegroundPolicy@@@Z @ 0x180077194 (--4-$ComPtr@UIVirtualDesktopForegroundPolicy@@@WRL@Microsoft@@QEAAAEAV012@PEAUIVirtualDesktopFor.c)
 *     ??0CVirtualDesktopHotkeyHandler@@QEAA@XZ @ 0x1800BB2E0 (--0CVirtualDesktopHotkeyHandler@@QEAA@XZ.c)
 *     ?InternalRelease@?$ComPtr@VTabletModePositionerHandoffContext@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BB338 (-InternalRelease@-$ComPtr@VTabletModePositionerHandoffContext@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800FEA34 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?InternalAddRef@?$RuntimeClass@U?$InterfaceList@UISoftLandingUiaSearch@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@IEAAKXZ @ 0x18042A8BC (-InternalAddRef@-$RuntimeClass@U-$InterfaceList@UISoftLandingUiaSearch@@VNil@Details@WRL@Microso.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CVirtualDesktopHotkeyHandler,CVirtualDesktopHotkeyHandler,IVirtualDesktopManagerPrivate * &,IVirtualDesktopSwitchAnimator * &,IVirtualDesktopLock * &>(
        CVirtualDesktopHotkeyHandler **ppvObject,
        IVirtualDesktopWindowMoveManager **arg1,
        IVirtualDesktopWindowMoveManager **arg2,
        IVirtualDesktopWindowMoveManager **arg3)
{
  unsigned int v4; // esi
  CVirtualDesktopHotkeyHandler *v9; // rax
  IVirtualDesktopWindowMoveManager *v10; // rdx
  __int64 v11; // rax
  __int64 v12; // rbp
  IVirtualDesktopWindowMoveManager *v13; // rdi
  IVirtualDesktopWindowMoveManager *v14; // rbx
  Microsoft::WRL::ComPtr<CVirtualDesktopHotkeyHandler> object; // [rsp+40h] [rbp+8h] BYREF

  v4 = 0;
  *ppvObject = 0LL;
  object.ptr_ = 0LL;
  v9 = (CVirtualDesktopHotkeyHandler *)operator new(0x28uLL, &std::nothrow);
  if ( v9 )
  {
    CVirtualDesktopHotkeyHandler::CVirtualDesktopHotkeyHandler(v9);
    v10 = *arg1;
    v12 = v11;
    v13 = *arg3;
    v14 = *arg2;
    object.ptr_ = (CVirtualDesktopHotkeyHandler *)v11;
    Microsoft::WRL::ComPtr<IVirtualDesktopForegroundPolicy>::operator=(
      (Microsoft::WRL::ComPtr<IVirtualDesktopWindowMoveManager> *)(v11 + 16),
      v10);
    Microsoft::WRL::ComPtr<IVirtualDesktopForegroundPolicy>::operator=(
      (Microsoft::WRL::ComPtr<IVirtualDesktopWindowMoveManager> *)(v12 + 24),
      v14);
    Microsoft::WRL::ComPtr<IVirtualDesktopForegroundPolicy>::operator=(
      (Microsoft::WRL::ComPtr<IVirtualDesktopWindowMoveManager> *)(v12 + 32),
      v13);
    if ( v12 )
      Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<ISoftLandingUiaSearch,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::InternalAddRef((Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<ITemporaryAppVisual,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0> *)v12);
    *ppvObject = (CVirtualDesktopHotkeyHandler *)v12;
  }
  else
  {
    v4 = -2147024882;
  }
  Microsoft::WRL::ComPtr<TabletModePositionerHandoffContext>::InternalRelease(&object);
  return v4;
}
