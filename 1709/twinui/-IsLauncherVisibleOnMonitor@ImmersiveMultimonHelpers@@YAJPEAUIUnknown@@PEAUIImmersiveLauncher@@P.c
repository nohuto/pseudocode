/*
 * XREFs of ?IsLauncherVisibleOnMonitor@ImmersiveMultimonHelpers@@YAJPEAUIUnknown@@PEAUIImmersiveLauncher@@PEA_N@Z @ 0x180228814
 * Callers:
 *     ?_InitAnimationPassState@CAppTransitionManager@@AEAAXPEAUIAppLayoutOperation@@PEAUIImmersiveApplicationManagerSafeForSyncCallouts@@@Z @ 0x180190898 (-_InitAnimationPassState@CAppTransitionManager@@AEAAXPEAUIAppLayoutOperation@@PEAUIImmersiveAppl.c)
 *     ?_IsStartScreenVisible@CEdgeUiManager@@AEAA_NXZ @ 0x180233FDC (-_IsStartScreenVisible@CEdgeUiManager@@AEAA_NXZ.c)
 *     ?SwitchToAppHelper@TabletModePositioner@@AEAAJPEAUIApplicationView@@W4SWITCH_TO_APP_FLAGS@@PEAUtagRECT@@PEA_N@Z @ 0x180422844 (-SwitchToAppHelper@TabletModePositioner@@AEAAJPEAUIApplicationView@@W4SWITCH_TO_APP_FLAGS@@PEAUt.c)
 *     ?IsLauncherOrSwitcherVisibleOnThisMonitor@TabletModeViewManager@@AEAA_NXZ @ 0x180424A34 (-IsLauncherOrSwitcherVisibleOnThisMonitor@TabletModeViewManager@@AEAA_NXZ.c)
 *     ?ShowView@WindowArrangementView@@AEAAJPEAUtagRECT@@AEBUtagPOINT@@0@Z @ 0x18042FFE0 (-ShowView@WindowArrangementView@@AEAAJPEAUtagRECT@@AEBUtagPOINT@@0@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E314 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     SHIsSameObject_4 @ 0x1800F66F0 (SHIsSameObject_4.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ??4?$ComPtr@UIBindableObservableVector@Interop@Xaml@UI@Windows@@@WRL@Microsoft@@QEAAAEAV012@PEAUIBindableObservableVector@Interop@Xaml@UI@Windows@@@Z @ 0x1801614EC (--4-$ComPtr@UIBindableObservableVector@Interop@Xaml@UI@Windows@@@WRL@Microsoft@@QEAAAEAV012@PEAU.c)
 */

__int64 __fastcall ImmersiveMultimonHelpers::IsLauncherVisibleOnMonitor(
        IUnknown *punkSite,
        IInAppBackHandlerNotifications *pLauncher,
        bool *pfVisibleOnMonitor)
{
  HRESULT Service; // ebx
  IImmersiveLauncher *ptr; // rbx
  IImmersiveLauncher *v7; // rcx
  Microsoft::WRL::ComPtr<IImmersiveMonitor> spLauncherMonitor; // [rsp+20h] [rbp-10h] BYREF
  int fVisible; // [rsp+58h] [rbp+28h] BYREF
  Microsoft::WRL::ComPtr<IImmersiveLauncher> spLauncher; // [rsp+60h] [rbp+30h] BYREF
  Microsoft::WRL::ComPtr<IImmersiveMonitor> spThisMonitor; // [rsp+68h] [rbp+38h] BYREF

  spLauncher.ptr_ = 0LL;
  Service = 0;
  *pfVisibleOnMonitor = 0;
  if ( pLauncher )
    Microsoft::WRL::ComPtr<Windows::UI::Xaml::Interop::IBindableObservableVector>::operator=(
      (Microsoft::WRL::ComPtr<IInAppBackHandlerNotifications> *)&spLauncher,
      pLauncher);
  else
    Service = IUnknown_QueryService(
                punkSite,
                (const GUID *const)&SID_ImmersiveLauncher,
                &GUID_d8d60399_a0f1_f987_5551_321fd1b49864,
                (void **)&spLauncher.ptr_);
  if ( Service >= 0 )
  {
    Service = spLauncher.ptr_->IsVisible(spLauncher.ptr_, &fVisible);
    if ( Service >= 0 )
    {
      if ( fVisible )
      {
        spLauncherMonitor.ptr_ = 0LL;
        ptr = spLauncher.ptr_;
        Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spLauncherMonitor);
        Service = ptr->GetMonitor(ptr, &spLauncherMonitor.ptr_);
        if ( Service >= 0 )
        {
          spThisMonitor.ptr_ = 0LL;
          Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spThisMonitor);
          Service = IUnknown_QueryService(
                      punkSite,
                      &GUID_880b26f8_9197_43d0_8045_8702d0d72000,
                      &GUID_880b26f8_9197_43d0_8045_8702d0d72000,
                      (void **)&spThisMonitor.ptr_);
          if ( Service >= 0 )
            *pfVisibleOnMonitor = (unsigned int)SHIsSameObject_4(
                                                  (Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CMultitaskingViewElementBase,IScrollButtonContainerHost> *)spLauncherMonitor.ptr_,
                                                  (Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CMultitaskingViewElementBase,IScrollButtonContainerHost> *)spThisMonitor.ptr_) != 0;
          Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spThisMonitor);
        }
        Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spLauncherMonitor);
      }
    }
  }
  v7 = spLauncher.ptr_;
  if ( spLauncher.ptr_ )
  {
    spLauncher.ptr_ = 0LL;
    v7->Release(v7);
  }
  return (unsigned int)Service;
}
