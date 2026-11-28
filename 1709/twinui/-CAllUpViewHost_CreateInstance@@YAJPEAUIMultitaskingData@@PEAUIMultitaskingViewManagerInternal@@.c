/*
 * XREFs of ?CAllUpViewHost_CreateInstance@@YAJPEAUIMultitaskingData@@PEAUIMultitaskingViewManagerInternal@@PEAUIApplicationViewSwitcher@@PEAUIImmersiveAppCrusher@@PEAUITabletModeController@@PEAUITabletModeViewManager@@PEAUIMultitaskingViewVisibilityServiceInternal@@PEAUIShellTargetingContractManager@@AEBU_GUID@@PEAPEAX@Z @ 0x1802EB978
 * Callers:
 *     ?_CreateMTVHost@CMultitaskingViewManager@@AEAAJW4MULTITASKING_VIEW_TYPES@@PEAUIApplicationViewCollection@@AEBU_GUID@@PEAPEAX@Z @ 0x1800DC934 (-_CreateMTVHost@CMultitaskingViewManager@@AEAAJW4MULTITASKING_VIEW_TYPES@@PEAUIApplicationViewCo.c)
 * Callees:
 *     InlineIsEqualGUID @ 0x180033EA0 (InlineIsEqualGUID.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF14 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ??$CanCastToHelper@$00@?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$0A@V?$CMultitaskingViewHostBase@UIAllUpViewHost@@@@UIAllUpViewHostInternal@@UIAnimatedDismissableHost@@UIInvocationAnimationHost@@UIDismissalAnimationHost@@V?$VirtualDesktopNotificationBase@UIVirtualDesktopNotification@@@@UITabletModeChangeListener@@U?$ChainInterfaces@UIShellTargetingBackContractNotification@@UIShellTargetingContractNotification@@VNil@Details@WRL@Microsoft@@V3456@V3456@V3456@V3456@V3456@V3456@V3456@@23@UIExternalDragHost@@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x1802EA670 (--$CanCastToHelper@$00@-$ImplementsHelper@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$0A@V-$CMultit.c)
 *     ??$MakeAndInitialize@VCAllUpViewHost@@V1@AEAPEAUIMultitaskingData@@AEAPEAUIMultitaskingViewManagerInternal@@AEAPEAUIApplicationViewSwitcher@@AEAPEAUIImmersiveAppCrusher@@AEAPEAUITabletModeController@@AEAPEAUITabletModeViewManager@@AEAPEAUIMultitaskingViewVisibilityServiceInternal@@AEAPEAUIShellTargetingContractManager@@@Details@WRL@Microsoft@@YAJPEAPEAVCAllUpViewHost@@AEAPEAUIMultitaskingData@@AEAPEAUIMultitaskingViewManagerInternal@@AEAPEAUIApplicationViewSwitcher@@AEAPEAUIImmersiveAppCrusher@@AEAPEAUITabletModeController@@AEAPEAUITabletModeViewManager@@AEAPEAUIMultitaskingViewVisibilityServiceInternal@@AEAPEAUIShellTargetingContractManager@@@Z @ 0x1802EAA24 (--$MakeAndInitialize@VCAllUpViewHost@@V1@AEAPEAUIMultitaskingData@@AEAPEAUIMultitaskingViewManag.c)
 *     ?InternalRelease@?$ComPtr@VCAllUpViewHost@@@WRL@Microsoft@@IEAAKXZ @ 0x1802EC428 (-InternalRelease@-$ComPtr@VCAllUpViewHost@@@WRL@Microsoft@@IEAAKXZ.c)
 */

__int64 __fastcall CAllUpViewHost_CreateInstance(
        IMultitaskingData *pMTVData,
        IMultitaskingViewManagerInternal *pMTVManager,
        IApplicationViewSwitcher *pViewSwitcher,
        IImmersiveAppCrusher *pAppCrusher,
        ITabletModeController *pTabletModeController,
        ITabletModeViewManager *pTabletModeViewManager,
        IMultitaskingViewVisibilityServiceInternal *pVisibilityService,
        IShellTargetingContractManager *pShellTargetingContractManager,
        Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,CMultitaskingViewHostBase<IAllUpViewHost>,IAllUpViewHostInternal,IAnimatedDismissableHost,IInvocationAnimationHost,IDismissalAnimationHost,VirtualDesktopNotificationBase<IVirtualDesktopNotification>,ITabletModeChangeListener,Microsoft::WRL::ChainInterfaces<IShellTargetingBackContractNotification,IShellTargetingContractNotification,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,IExternalDragHost> *ppv,
        void **pMTVData_0)
{
  void **v10; // rdi
  HRESULT v11; // eax
  HRESULT CanCastTo; // ebx
  const _GUID *v13; // rcx
  bool *v14; // r9
  Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,CMultitaskingViewHostBase<IAllUpViewHost>,IAllUpViewHostInternal,IAnimatedDismissableHost,IInvocationAnimationHost,IDismissalAnimationHost,VirtualDesktopNotificationBase<IVirtualDesktopNotification>,ITabletModeChangeListener,Microsoft::WRL::ChainInterfaces<IShellTargetingBackContractNotification,IShellTargetingContractNotification,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,IExternalDragHost> *v15; // rcx
  void *retaddr; // [rsp+68h] [rbp+18h]
  IMultitaskingData *v18; // [rsp+70h] [rbp+20h] BYREF
  IMultitaskingViewManagerInternal *v19; // [rsp+78h] [rbp+28h] BYREF
  IApplicationViewSwitcher *v20; // [rsp+80h] [rbp+30h] BYREF
  IImmersiveAppCrusher *v21; // [rsp+88h] [rbp+38h] BYREF

  v21 = pAppCrusher;
  v20 = pViewSwitcher;
  v19 = pMTVManager;
  v18 = pMTVData;
  v10 = pMTVData_0;
  ppv = 0LL;
  *pMTVData_0 = 0LL;
  Microsoft::WRL::ComPtr<CAllUpViewHost>::InternalRelease((Microsoft::WRL::ComPtr<CAllUpViewHost> *)&ppv);
  v11 = Microsoft::WRL::Details::MakeAndInitialize<CAllUpViewHost,CAllUpViewHost,IMultitaskingData * &,IMultitaskingViewManagerInternal * &,IApplicationViewSwitcher * &,IImmersiveAppCrusher * &,ITabletModeController * &,ITabletModeViewManager * &,IMultitaskingViewVisibilityServiceInternal * &,IShellTargetingContractManager * &>(
          (CAllUpViewHost **)&ppv,
          &v18,
          &v19,
          &v20,
          &v21,
          &pTabletModeController,
          &pTabletModeViewManager,
          &pVisibilityService,
          &pShellTargetingContractManager);
  CanCastTo = v11;
  if ( v11 >= 0 )
  {
    *v10 = 0LL;
    LOBYTE(pMTVData_0) = 0;
    if ( InlineIsEqualGUID(&GUID_49484dfc_13ca_4d28_aa1b_981c61ed37c9, &GUID_00000000_0000_0000_c000_000000000046) )
    {
      v15 = ppv;
      *v10 = ppv;
      v15->AddRef(v15);
      CanCastTo = 0;
    }
    else
    {
      CanCastTo = Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,CMultitaskingViewHostBase<IAllUpViewHost>,IAllUpViewHostInternal,IAnimatedDismissableHost,IInvocationAnimationHost,IDismissalAnimationHost,VirtualDesktopNotificationBase<IVirtualDesktopNotification>,ITabletModeChangeListener,Microsoft::WRL::ChainInterfaces<IShellTargetingBackContractNotification,IShellTargetingContractNotification,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,IExternalDragHost>::CanCastToHelper<1>(
                    ppv,
                    v13,
                    v10,
                    v14);
      if ( CanCastTo >= 0 && !(_BYTE)pMTVData_0 )
        (*(void (__fastcall **)(void *))(*(_QWORD *)*v10 + 8LL))(*v10);
    }
    if ( CanCastTo < 0 )
      wil::details::in1diag3::Return_Hr(
        retaddr,
        0x467u,
        "shell\\twinui\\multitaskingview\\lib\\allupviewhost.cpp",
        CanCastTo);
  }
  else
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0x465u,
      "shell\\twinui\\multitaskingview\\lib\\allupviewhost.cpp",
      v11);
  }
  Microsoft::WRL::ComPtr<CAllUpViewHost>::InternalRelease((Microsoft::WRL::ComPtr<CAllUpViewHost> *)&ppv);
  return (unsigned int)CanCastTo;
}
