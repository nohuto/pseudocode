/*
 * XREFs of ??$CanCastToHelper@$00@?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$0A@V?$CMultitaskingViewHostBase@UIAllUpViewHost@@@@UIAllUpViewHostInternal@@UIAnimatedDismissableHost@@UIInvocationAnimationHost@@UIDismissalAnimationHost@@V?$VirtualDesktopNotificationBase@UIVirtualDesktopNotification@@@@UITabletModeChangeListener@@U?$ChainInterfaces@UIShellTargetingBackContractNotification@@UIShellTargetingContractNotification@@VNil@Details@WRL@Microsoft@@V3456@V3456@V3456@V3456@V3456@V3456@V3456@@23@UIExternalDragHost@@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x1802EA670
 * Callers:
 *     ?CAllUpViewHost_CreateInstance@@YAJPEAUIMultitaskingData@@PEAUIMultitaskingViewManagerInternal@@PEAUIApplicationViewSwitcher@@PEAUIImmersiveAppCrusher@@PEAUITabletModeController@@PEAUITabletModeViewManager@@PEAUIMultitaskingViewVisibilityServiceInternal@@PEAUIShellTargetingContractManager@@AEBU_GUID@@PEAPEAX@Z @ 0x1802EB978 (-CAllUpViewHost_CreateInstance@@YAJPEAUIMultitaskingData@@PEAUIMultitaskingViewManagerInternal@@.c)
 *     ?Get@?$CWeakReference@VCAllUpViewHost@@@WeakReference@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1802EC150 (-Get@-$CWeakReference@VCAllUpViewHost@@@WeakReference@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@V?$CMultitaskingViewHostBase@UIAllUpViewHost@@@@UIAllUpViewHostInternal@@UIAnimatedDismissableHost@@UIInvocationAnimationHost@@UIDismissalAnimationHost@@V?$VirtualDesktopNotificationBase@UIVirtualDesktopNotification@@@@UITabletModeChangeListener@@U?$ChainInterfaces@UIShellTargetingBackContractNotification@@UIShellTargetingContractNotification@@VNil@Details@WRL@Microsoft@@V3456@V3456@V3456@V3456@V3456@V3456@V3456@@23@UIExternalDragHost@@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1802EC5F0 (-QueryInterface@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$_ea_1802EC5F0.c)
 * Callees:
 *     InlineIsEqualGUID @ 0x180033EA0 (InlineIsEqualGUID.c)
 *     ??$CanCastToHelper@$0A@@?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00UIDismissalAnimationHost@@V?$VirtualDesktopNotificationBase@UIVirtualDesktopNotification@@@@UITabletModeChangeListener@@U?$ChainInterfaces@UIShellTargetingBackContractNotification@@UIShellTargetingContractNotification@@VNil@Details@WRL@Microsoft@@V3456@V3456@V3456@V3456@V3456@V3456@V3456@@23@UIExternalDragHost@@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x1802EA738 (--$CanCastToHelper@$0A@@-$ImplementsHelper@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00UIDismissa.c)
 */

__int64 __fastcall Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,CMultitaskingViewHostBase<IAllUpViewHost>,IAllUpViewHostInternal,IAnimatedDismissableHost,IInvocationAnimationHost,IDismissalAnimationHost,VirtualDesktopNotificationBase<IVirtualDesktopNotification>,ITabletModeChangeListener,Microsoft::WRL::ChainInterfaces<IShellTargetingBackContractNotification,IShellTargetingContractNotification,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,IExternalDragHost>::CanCastToHelper<1>(
        Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,CMultitaskingViewHostBase<IAllUpViewHost>,IAllUpViewHostInternal,IAnimatedDismissableHost,IInvocationAnimationHost,IDismissalAnimationHost,VirtualDesktopNotificationBase<IVirtualDesktopNotification>,ITabletModeChangeListener,Microsoft::WRL::ChainInterfaces<IShellTargetingBackContractNotification,IShellTargetingContractNotification,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,IExternalDragHost> *this,
        const _GUID *riid,
        void **ppv,
        bool *a4)
{
  const _GUID *v4; // rcx
  _QWORD *v5; // r8
  __int64 v6; // r11
  const _GUID *v7; // rcx
  _DWORD *v8; // r10
  const _GUID *v10; // rcx
  void **v11; // r8
  bool *v12; // r9
  __int64 v13; // r11
  const _GUID *v14; // rcx
  const _GUID *v15; // r10

  if ( InlineIsEqualGUID(riid, &GUID_389221b7_bf28_4d25_9501_b4491d822be1)
    || InlineIsEqualGUID(v4, &GUID_49484dfc_13ca_4d28_aa1b_981c61ed37c9) )
  {
    *v5 = v6;
    return 0LL;
  }
  if ( *v8 == -1811144131
    && v8[1] == *(_DWORD *)&GUID_940c223d_5bdc_49db_968c_e4f3ef9b9270.Data2
    && v8[2] == *(_DWORD *)GUID_940c223d_5bdc_49db_968c_e4f3ef9b9270.Data4
    && v8[3] == *(_DWORD *)&GUID_940c223d_5bdc_49db_968c_e4f3ef9b9270.Data4[4] )
  {
    *v5 = v6 + 8;
    return 0LL;
  }
  if ( InlineIsEqualGUID(v7, &GUID_24d6236f_83b7_4abc_b7a9_082c901b9839)
    || InlineIsEqualGUID(v10, &GUID_334ba746_d848_47e3_beb7_05c9254f34fc)
    || InlineIsEqualGUID(v14, &GUID_5b292bfd_6752_499b_bff1_cd8805578b96) )
  {
    *v11 = (void *)v13;
  }
  else
  {
    LODWORD(v12) = Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IDismissalAnimationHost,VirtualDesktopNotificationBase<IVirtualDesktopNotification>,ITabletModeChangeListener,Microsoft::WRL::ChainInterfaces<IShellTargetingBackContractNotification,IShellTargetingContractNotification,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,IExternalDragHost>::CanCastToHelper<0>(
                     (Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IDismissalAnimationHost,VirtualDesktopNotificationBase<IVirtualDesktopNotification>,ITabletModeChangeListener,Microsoft::WRL::ChainInterfaces<IShellTargetingBackContractNotification,IShellTargetingContractNotification,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,IExternalDragHost> *)(v13 + 8),
                     v15,
                     v11,
                     v12);
  }
  return (unsigned int)v12;
}
