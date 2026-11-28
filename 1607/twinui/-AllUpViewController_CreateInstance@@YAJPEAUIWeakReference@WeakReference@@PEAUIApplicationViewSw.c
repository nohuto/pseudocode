/*
 * XREFs of ?AllUpViewController_CreateInstance@@YAJPEAUIWeakReference@WeakReference@@PEAUIApplicationViewSwitcher@@PEAUIVirtualDesktopManagerInternal@@PEAUIVirtualDesktopPinnedApps@@PEAUIObservableObjectArray@@PEAUIImmersiveAppCrusher@@PEAUITabletModeViewManager@@PEAUIMultitaskingViewManagerInternal@@PEAUISnapServiceProvider@@PEAUIAppLayoutCache@@AEBU_GUID@@PEAPEAX@Z @ 0x180037ECC
 * Callers:
 *     ?Show@CAllUpViewHost@@UEAAJPEAUIImmersiveMonitorManager@@PEAUIImmersiveMonitor@@W4ALL_UP_VIEW_FLAGS@@@Z @ 0x18001A180 (-Show@CAllUpViewHost@@UEAAJPEAUIImmersiveMonitorManager@@PEAUIImmersiveMonitor@@W4ALL_UP_VIEW_FL.c)
 * Callees:
 *     ??$MakeAndInitialize@VAllUpViewController@@V1@UAllUpViewControllerInitializationArgs@@@Details@WRL@Microsoft@@YAJPEAPEAVAllUpViewController@@$$QEAUAllUpViewControllerInitializationArgs@@@Z @ 0x180037FE8 (--$MakeAndInitialize@VAllUpViewController@@V1@UAllUpViewControllerInitializationArgs@@@Details@W.c)
 *     ?InternalRelease@?$ComPtr@VAllUpViewController@@@WRL@Microsoft@@IEAAKXZ @ 0x180038138 (-InternalRelease@-$ComPtr@VAllUpViewController@@@WRL@Microsoft@@IEAAKXZ.c)
 *     InlineIsEqualGUID @ 0x18009E780 (InlineIsEqualGUID.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@U?$InterfaceList@UIMultitaskingViewController@@U?$InterfaceList@UIFrameInteractionEvents@@U?$InterfaceList@UISwitchItemController@@U?$InterfaceList@UIDismissAnimationController@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@23@$00$0A@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x18013C910 (-CanCastTo@-$ImplementsHelper@U-$RuntimeClassFlags@$01@WRL@Microsoft@@U-$InterfaceL_ea_18013C910.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall AllUpViewController_CreateInstance(
        struct IWeakReference *a1,
        struct IApplicationViewSwitcher *a2,
        struct IVirtualDesktopManagerInternal *a3,
        struct IVirtualDesktopPinnedApps *a4,
        struct IObservableObjectArray *a5,
        struct IImmersiveAppCrusher *a6,
        struct ITabletModeViewManager *a7,
        struct IMultitaskingViewManagerInternal *a8,
        struct ISnapServiceProvider *a9,
        struct IAppLayoutCache *a10,
        const struct _GUID *a11,
        void **a12)
{
  int v12; // eax
  int CanCastTo; // ebx
  void **v14; // rsi
  __int64 v15; // rdi
  unsigned __int64 v17; // r9
  __int64 v18; // rdx
  _QWORD v19[10]; // [rsp+20h] [rbp-50h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+8h]
  __int64 v21; // [rsp+80h] [rbp+10h] BYREF

  v21 = 0LL;
  v19[4] = a5;
  v19[5] = a6;
  v19[6] = a7;
  v19[7] = a8;
  v19[8] = a9;
  v19[0] = a1;
  v19[9] = a10;
  v19[1] = a2;
  v19[2] = a3;
  v19[3] = a4;
  Microsoft::WRL::ComPtr<AllUpViewController>::InternalRelease(&v21);
  v12 = Microsoft::WRL::Details::MakeAndInitialize<AllUpViewController,AllUpViewController,AllUpViewControllerInitializationArgs>(
          &v21,
          v19);
  CanCastTo = v12;
  if ( v12 < 0 )
  {
    v17 = (unsigned int)v12;
    v18 = 603LL;
LABEL_13:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v18,
      (unsigned int)"shell\\twinui\\multitaskingview\\lib\\allupviewcontroller.cpp",
      (const char *)v17,
      v19[0]);
    goto LABEL_7;
  }
  v14 = a12;
  v15 = v21;
  *a12 = 0LL;
  if ( InlineIsEqualGUID(&GUID_66ac636f_a9ef_413d_b08e_f926afaa37f9, &GUID_00000000_0000_0000_c000_000000000046) )
  {
    *v14 = (void *)v15;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v15 + 8LL))(v15);
    CanCastTo = 0;
  }
  else
  {
    CanCastTo = Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IMultitaskingViewController,Microsoft::WRL::Details::InterfaceList<IFrameInteractionEvents,Microsoft::WRL::Details::InterfaceList<ISwitchItemController,Microsoft::WRL::Details::InterfaceList<IDismissAnimationController,Microsoft::WRL::Details::Nil>>>>,1,0>::CanCastTo(
                  v15,
                  &GUID_66ac636f_a9ef_413d_b08e_f926afaa37f9,
                  v14);
    if ( CanCastTo < 0 )
    {
      if ( !InlineIsEqualGUID(&GUID_66ac636f_a9ef_413d_b08e_f926afaa37f9, &GUID_bec207a4_ad29_4343_ab29_795547b768d4) )
      {
        CanCastTo = -2147467262;
        goto LABEL_6;
      }
      CanCastTo = 0;
      *v14 = (void *)(v15 + 96);
    }
    (*(void (__fastcall **)(void *))(*(_QWORD *)*v14 + 8LL))(*v14);
  }
LABEL_6:
  if ( CanCastTo < 0 )
  {
    v17 = (unsigned int)CanCastTo;
    v18 = 604LL;
    goto LABEL_13;
  }
LABEL_7:
  Microsoft::WRL::ComPtr<AllUpViewController>::InternalRelease(&v21);
  return (unsigned int)CanCastTo;
}
