/*
 * XREFs of ??$MakeAndInitialize@VCVirtualDesktopHolographicViewTransitionNotification@@V1@AEAPEAUIVirtualDesktopManagerPrivate@@AEAPEAUIVirtualDesktopLock@@@Details@WRL@Microsoft@@YAJPEAPEAVCVirtualDesktopHolographicViewTransitionNotification@@AEAPEAUIVirtualDesktopManagerPrivate@@AEAPEAUIVirtualDesktopLock@@@Z @ 0x1800BA978
 * Callers:
 *     ?CVirtualDesktopHolographicViewTransitionNotification_CreateInstance@@YAJPEAUIVirtualDesktopManagerPrivate@@PEAUIVirtualDesktopLock@@AEBU_GUID@@PEAPEAX@Z @ 0x1800BA898 (-CVirtualDesktopHolographicViewTransitionNotification_CreateInstance@@YAJPEAUIVirtualDesktopMana.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@VCVirtualDesktop@@@WRL@Microsoft@@IEAAKXZ @ 0x180075E0C (-InternalRelease@-$ComPtr@VCVirtualDesktop@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??4?$ComPtr@UIVirtualDesktopForegroundPolicy@@@WRL@Microsoft@@QEAAAEAV012@PEAUIVirtualDesktopForegroundPolicy@@@Z @ 0x180077194 (--4-$ComPtr@UIVirtualDesktopForegroundPolicy@@@WRL@Microsoft@@QEAAAEAV012@PEAUIVirtualDesktopFor.c)
 *     ??0CVirtualDesktopHolographicViewTransitionNotification@@QEAA@XZ @ 0x1800771DC (--0CVirtualDesktopHolographicViewTransitionNotification@@QEAA@XZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800FEA34 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?InternalAddRef@?$RuntimeClass@U?$InterfaceList@UIEnterpriseChromeManager@@U?$InterfaceList@UIEnterpriseChromeManagerInternal@@U?$InterfaceList@UIApplicationViewChangeListener@@U?$InterfaceList@UIImmersiveApplicationNotification@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@IEAAKXZ @ 0x18020FB2C (-InternalAddRef@-$RuntimeClass@U-$InterfaceList@UIEnterpriseChromeManager@@U-$InterfaceList@UIEn.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CVirtualDesktopHolographicViewTransitionNotification,CVirtualDesktopHolographicViewTransitionNotification,IVirtualDesktopManagerPrivate * &,IVirtualDesktopLock * &>(
        CVirtualDesktopHolographicViewTransitionNotification **ppvObject,
        IVirtualDesktopWindowMoveManager **arg1,
        IVirtualDesktopWindowMoveManager **arg2)
{
  unsigned int v3; // edi
  CVirtualDesktopHolographicViewTransitionNotification *v7; // rax
  IVirtualDesktopWindowMoveManager *v8; // rdx
  __int64 v9; // rax
  __int64 v10; // rsi
  IVirtualDesktopWindowMoveManager *v11; // rbx
  Microsoft::WRL::ComPtr<CVirtualDesktopHolographicViewTransitionNotification> object; // [rsp+40h] [rbp+8h] BYREF

  v3 = 0;
  *ppvObject = 0LL;
  object.ptr_ = 0LL;
  v7 = (CVirtualDesktopHolographicViewTransitionNotification *)operator new(0x38uLL, &std::nothrow);
  if ( v7 )
  {
    CVirtualDesktopHolographicViewTransitionNotification::CVirtualDesktopHolographicViewTransitionNotification(v7);
    v8 = *arg1;
    v10 = v9;
    v11 = *arg2;
    object.ptr_ = (CVirtualDesktopHolographicViewTransitionNotification *)v9;
    Microsoft::WRL::ComPtr<IVirtualDesktopForegroundPolicy>::operator=(
      (Microsoft::WRL::ComPtr<IVirtualDesktopWindowMoveManager> *)(v9 + 40),
      v8);
    Microsoft::WRL::ComPtr<IVirtualDesktopForegroundPolicy>::operator=(
      (Microsoft::WRL::ComPtr<IVirtualDesktopWindowMoveManager> *)(v10 + 48),
      v11);
    if ( v10 )
      Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IEnterpriseChromeManager,Microsoft::WRL::Details::InterfaceList<IEnterpriseChromeManagerInternal,Microsoft::WRL::Details::InterfaceList<IApplicationViewChangeListener,Microsoft::WRL::Details::InterfaceList<IImmersiveApplicationNotification,Microsoft::WRL::Details::Nil>>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::InternalAddRef((Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<INowPlayingSessionInfo,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil> >,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0> *)v10);
    *ppvObject = (CVirtualDesktopHolographicViewTransitionNotification *)v10;
  }
  else
  {
    v3 = -2147024882;
  }
  Microsoft::WRL::ComPtr<CVirtualDesktop>::InternalRelease((Microsoft::WRL::ComPtr<CVirtualDesktop> *)&object);
  return v3;
}
