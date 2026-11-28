/*
 * XREFs of ??$MakeAndInitialize@VVirtualDesktopTabletModePolicy@@V1@AEAW4_TABLETMODESTATE@@AEAPEAUIVirtualDesktopCollection@@AEAPEAUIVirtualDesktopManagerPrivate@@AEAPEAUIVirtualDesktopVisibilityPolicy@@AEAPEAUIVirtualDesktopLock@@@Details@WRL@Microsoft@@YAJPEAPEAVVirtualDesktopTabletModePolicy@@AEAW4_TABLETMODESTATE@@AEAPEAUIVirtualDesktopCollection@@AEAPEAUIVirtualDesktopManagerPrivate@@AEAPEAUIVirtualDesktopVisibilityPolicy@@AEAPEAUIVirtualDesktopLock@@@Z @ 0x1800370C4
 * Callers:
 *     ?VirtualDesktopTabletModePolicy_CreateInstance@@YAJW4_TABLETMODESTATE@@PEAUIVirtualDesktopCollection@@PEAUIVirtualDesktopManagerPrivate@@PEAUIVirtualDesktopVisibilityPolicy@@PEAUIVirtualDesktopLock@@AEBU_GUID@@PEAPEAX@Z @ 0x1800373D8 (-VirtualDesktopTabletModePolicy_CreateInstance@@YAJW4_TABLETMODESTATE@@PEAUIVirtualDesktopCollec.c)
 * Callees:
 *     ??0VirtualDesktopTabletModePolicy@@QEAA@XZ @ 0x1800371A4 (--0VirtualDesktopTabletModePolicy@@QEAA@XZ.c)
 *     ?InternalRelease@?$ComPtr@VVirtualDesktopAnimationSyncNotifications@@@WRL@Microsoft@@IEAAKXZ @ 0x1800372E0 (-InternalRelease@-$ComPtr@VVirtualDesktopAnimationSyncNotifications@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??4?$ComPtr@UIVirtualDesktopVisibilityPolicy@@@WRL@Microsoft@@QEAAAEAV012@PEAUIVirtualDesktopVisibilityPolicy@@@Z @ 0x180076898 (--4-$ComPtr@UIVirtualDesktopVisibilityPolicy@@@WRL@Microsoft@@QEAAAEAV012@PEAUIVirtualDesktopVis.c)
 *     ??4?$ComPtr@UIVirtualDesktopCollection@@@WRL@Microsoft@@QEAAAEAV012@PEAUIVirtualDesktopCollection@@@Z @ 0x180076994 (--4-$ComPtr@UIVirtualDesktopCollection@@@WRL@Microsoft@@QEAAAEAV012@PEAUIVirtualDesktopCollectio.c)
 *     ??4?$ComPtr@UIVirtualDesktopForegroundPolicy@@@WRL@Microsoft@@QEAAAEAV012@PEAUIVirtualDesktopForegroundPolicy@@@Z @ 0x180077194 (--4-$ComPtr@UIVirtualDesktopForegroundPolicy@@@WRL@Microsoft@@QEAAAEAV012@PEAUIVirtualDesktopFor.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800FEA34 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?InternalAddRef@?$RuntimeClass@U?$InterfaceList@UIEnterpriseChromeManager@@U?$InterfaceList@UIEnterpriseChromeManagerInternal@@U?$InterfaceList@UIApplicationViewChangeListener@@U?$InterfaceList@UIImmersiveApplicationNotification@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@IEAAKXZ @ 0x18020FB2C (-InternalAddRef@-$RuntimeClass@U-$InterfaceList@UIEnterpriseChromeManager@@U-$InterfaceList@UIEn.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<VirtualDesktopTabletModePolicy,VirtualDesktopTabletModePolicy,enum _TABLETMODESTATE &,IVirtualDesktopCollection * &,IVirtualDesktopManagerPrivate * &,IVirtualDesktopVisibilityPolicy * &,IVirtualDesktopLock * &>(
        VirtualDesktopTabletModePolicy **ppvObject,
        _TABLETMODESTATE *arg1,
        IVirtualDesktopCollection **arg2,
        IVirtualDesktopWindowMoveManager **arg3,
        IVirtualDesktopVisibilityPolicy **arg4,
        IVirtualDesktopWindowMoveManager **arg5)
{
  unsigned int v6; // r14d
  VirtualDesktopTabletModePolicy *v11; // rax
  VirtualDesktopTabletModePolicy *v12; // rax
  VirtualDesktopTabletModePolicy *v13; // rbp
  IVirtualDesktopWindowMoveManager *v14; // rbx
  IVirtualDesktopCollection *v15; // rdx
  IVirtualDesktopWindowMoveManager *v16; // rsi
  IVirtualDesktopVisibilityPolicy *v17; // rdi
  Microsoft::WRL::ComPtr<VirtualDesktopTabletModePolicy> object; // [rsp+50h] [rbp+8h] BYREF

  v6 = 0;
  *ppvObject = 0LL;
  object.ptr_ = 0LL;
  v11 = (VirtualDesktopTabletModePolicy *)operator new(0x60uLL, &std::nothrow);
  if ( v11 )
  {
    VirtualDesktopTabletModePolicy::VirtualDesktopTabletModePolicy(v11);
    v13 = v12;
    v14 = *arg3;
    v15 = *arg2;
    object.ptr_ = v12;
    v16 = *arg5;
    v17 = *arg4;
    v12->m_tabletModeState = *arg1;
    Microsoft::WRL::ComPtr<IVirtualDesktopCollection>::operator=(&v12->m_virtualDesktops, v15);
    Microsoft::WRL::ComPtr<IVirtualDesktopForegroundPolicy>::operator=(
      (Microsoft::WRL::ComPtr<IVirtualDesktopWindowMoveManager> *)&v13->m_virtualDesktopManager,
      v14);
    Microsoft::WRL::ComPtr<IVirtualDesktopVisibilityPolicy>::operator=(&v13->m_virtualDesktopVisibilityPolicy, v17);
    Microsoft::WRL::ComPtr<IVirtualDesktopForegroundPolicy>::operator=(
      (Microsoft::WRL::ComPtr<IVirtualDesktopWindowMoveManager> *)&v13->m_lock,
      v16);
    Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IEnterpriseChromeManager,Microsoft::WRL::Details::InterfaceList<IEnterpriseChromeManagerInternal,Microsoft::WRL::Details::InterfaceList<IApplicationViewChangeListener,Microsoft::WRL::Details::InterfaceList<IImmersiveApplicationNotification,Microsoft::WRL::Details::Nil>>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::InternalAddRef((Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<INowPlayingSessionInfo,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil> >,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0> *)v13);
    *ppvObject = v13;
  }
  else
  {
    v6 = -2147024882;
  }
  Microsoft::WRL::ComPtr<VirtualDesktopAnimationSyncNotifications>::InternalRelease((Microsoft::WRL::ComPtr<VirtualDesktopAnimationSyncNotifications> *)&object);
  return v6;
}
