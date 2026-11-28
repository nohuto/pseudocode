/*
 * XREFs of ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@U?$InterfaceList@UIImmersiveApplicationNotificationService@@U?$InterfaceList@UIImmersiveAppNotificationListeners@@U?$InterfaceList@UIImmersiveApplicationManagerInternal@@U?$InterfaceList@UIImmersiveApplicationManagerSafeForSyncCallouts@@U?$InterfaceList@UIApplicationStateChangeHandler@@U?$InterfaceList@UIImmersiveSessionIdleNotification@@U?$InterfaceList@UIRequestTrustedComponentForegroundControlInitialization@@U?$InterfaceList@UIAppSwitchingTestability@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@23@$00$0A@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x1800B8570
 * Callers:
 *     ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$02@WRL@Microsoft@@U?$InterfaceList@VCImmersiveShellComponentWithGITSite@@U?$InterfaceList@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIImmersiveApplicationManager@@UIImmersiveShellHookNotification@@UIImmersiveApplicationArrayService@@UIImmersiveApplicationVisibilityOverride@@UIIAMServiceProvider@@UISpecialWindowMessageCallback@@UIImmersiveMonitorNotification@@UIApplicationManagerViewPosition@@VNil@Details@23@@WRL@Microsoft@@U?$InterfaceList@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIImmersiveApplicationNotificationService@@UIImmersiveAppNotificationListeners@@UIImmersiveApplicationManagerInternal@@UIImmersiveApplicationManagerSafeForSyncCallouts@@UIApplicationStateChangeHandler@@UIImmersiveSessionIdleNotification@@UIRequestTrustedComponentForegroundControlInitialization@@UIAppSwitchingTestability@@VNil@Details@23@@WRL@Microsoft@@U?$InterfaceList@U?$Implements@U?$RuntimeClassFlags@$02@WRL@Microsoft@@UIImmersiveApplicationPresentation@@UIApplicationViewReconstitution@@UIApplicationViewSerialization@@UIPrivilegedOperationsConsumer@@UIObjectProviderForWindow@ViewManagerInterop@Desktop@Shell@Internal@Windows@@UIImmersiveApplicationTerminator@@UIImmersiveApplicationTitleBarManager@@UIUncloakWindowService@@VNil@Details@23@@WRL@Microsoft@@VNil@Details@23@@Details@23@@Details@23@@Details@WRL@Microsoft@@@Details@23@$00$00@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x18009BB20 (-CanCastTo@-$ImplementsHelper@U-$RuntimeClassFlags@$02@WRL@Microsoft@@U-$InterfaceList@VCImmersi.c)
 * Callees:
 *     InlineIsEqualGUID @ 0x18009E780 (InlineIsEqualGUID.c)
 */

__int64 __fastcall Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IImmersiveApplicationNotificationService,Microsoft::WRL::Details::InterfaceList<IImmersiveAppNotificationListeners,Microsoft::WRL::Details::InterfaceList<IImmersiveApplicationManagerInternal,Microsoft::WRL::Details::InterfaceList<IImmersiveApplicationManagerSafeForSyncCallouts,Microsoft::WRL::Details::InterfaceList<IApplicationStateChangeHandler,Microsoft::WRL::Details::InterfaceList<IImmersiveSessionIdleNotification,Microsoft::WRL::Details::InterfaceList<IRequestTrustedComponentForegroundControlInitialization,Microsoft::WRL::Details::InterfaceList<IAppSwitchingTestability,Microsoft::WRL::Details::Nil>>>>>>>>,1,0>::CanCastTo(
        __int64 a1,
        const GUID *a2,
        _QWORD *a3)
{
  unsigned int Data1; // edx
  const GUID *v5; // rcx
  _QWORD *v6; // r8
  __int64 v7; // r10
  const GUID *v8; // rcx
  const GUID *v9; // rcx
  const GUID *v10; // rcx
  const GUID *v11; // rcx
  _QWORD *v12; // r8
  __int64 v13; // r10

  Data1 = a2->Data1;
  if ( Data1 == 2019606680
    && *(_DWORD *)&a2->Data2 == *(_DWORD *)&GUID_7860c098_fb29_49aa_a512_adacc0ffee84.Data2
    && *(_DWORD *)a2->Data4 == *(_DWORD *)GUID_7860c098_fb29_49aa_a512_adacc0ffee84.Data4
    && *(_DWORD *)&a2->Data4[4] == *(_DWORD *)&GUID_7860c098_fb29_49aa_a512_adacc0ffee84.Data4[4]
    || (a1 += 8LL, Data1 == 1953917369)
    && *(_DWORD *)&a2->Data2 == *(_DWORD *)&GUID_747669b9_e53c_46ce_b0d5_6629c216fafc.Data2
    && *(_DWORD *)a2->Data4 == *(_DWORD *)GUID_747669b9_e53c_46ce_b0d5_6629c216fafc.Data4
    && *(_DWORD *)&a2->Data4[4] == *(_DWORD *)&GUID_747669b9_e53c_46ce_b0d5_6629c216fafc.Data4[4] )
  {
    *a3 = a1;
    return 0LL;
  }
  else if ( InlineIsEqualGUID(a2, &GUID_9c74b145_d6c6_4c32_99e9_ea297bc0ffee)
         || InlineIsEqualGUID(v5, &GUID_237c07c9_313b_4b5a_b98d_4f613da23e8f)
         || InlineIsEqualGUID(v8, &GUID_b755e6e0_b048_49cc_8911_11a041216f5f)
         || InlineIsEqualGUID(v9, &GUID_985c98a3_21f6_4585_9e13_f708cb0de4f2)
         || InlineIsEqualGUID(v10, &GUID_2a239388_fc85_4077_981e_9e4205cf9451) )
  {
    *v6 = v7;
    return 0LL;
  }
  else if ( InlineIsEqualGUID(v11, &GUID_8332fbec_5803_4461_be72_91b106e7af8a) )
  {
    *v12 = v13 + 8;
    return 0LL;
  }
  else
  {
    return 2147500034LL;
  }
}
