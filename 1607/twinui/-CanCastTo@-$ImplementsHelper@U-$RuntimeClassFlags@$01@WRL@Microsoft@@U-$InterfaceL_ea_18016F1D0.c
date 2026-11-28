/*
 * XREFs of ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@U?$InterfaceList@UIImmersiveApplicationVisibilityOverride@@U?$InterfaceList@UIIAMServiceProvider@@U?$InterfaceList@UISpecialWindowMessageCallback@@U?$InterfaceList@UIImmersiveMonitorNotification@@U?$InterfaceList@UIApplicationManagerViewPosition@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@23@$00$0A@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x18016F1D0
 * Callers:
 *     ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$02@WRL@Microsoft@@U?$InterfaceList@VCImmersiveShellComponentWithGITSite@@U?$InterfaceList@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIImmersiveApplicationManager@@UIImmersiveShellHookNotification@@UIImmersiveApplicationArrayService@@UIImmersiveApplicationVisibilityOverride@@UIIAMServiceProvider@@UISpecialWindowMessageCallback@@UIImmersiveMonitorNotification@@UIApplicationManagerViewPosition@@VNil@Details@23@@WRL@Microsoft@@U?$InterfaceList@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIImmersiveApplicationNotificationService@@UIImmersiveAppNotificationListeners@@UIImmersiveApplicationManagerInternal@@UIImmersiveApplicationManagerSafeForSyncCallouts@@UIApplicationStateChangeHandler@@UIImmersiveSessionIdleNotification@@UIRequestTrustedComponentForegroundControlInitialization@@UIAppSwitchingTestability@@VNil@Details@23@@WRL@Microsoft@@U?$InterfaceList@U?$Implements@U?$RuntimeClassFlags@$02@WRL@Microsoft@@UIImmersiveApplicationPresentation@@UIApplicationViewReconstitution@@UIApplicationViewSerialization@@UIPrivilegedOperationsConsumer@@UIObjectProviderForWindow@ViewManagerInterop@Desktop@Shell@Internal@Windows@@UIImmersiveApplicationTerminator@@UIImmersiveApplicationTitleBarManager@@UIUncloakWindowService@@VNil@Details@23@@WRL@Microsoft@@VNil@Details@23@@Details@23@@Details@23@@Details@WRL@Microsoft@@@Details@23@$00$00@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x18009BB20 (-CanCastTo@-$ImplementsHelper@U-$RuntimeClassFlags@$02@WRL@Microsoft@@U-$InterfaceList@VCImmersi.c)
 * Callees:
 *     InlineIsEqualGUID @ 0x18009E780 (InlineIsEqualGUID.c)
 */

__int64 __fastcall Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IImmersiveApplicationVisibilityOverride,Microsoft::WRL::Details::InterfaceList<IIAMServiceProvider,Microsoft::WRL::Details::InterfaceList<ISpecialWindowMessageCallback,Microsoft::WRL::Details::InterfaceList<IImmersiveMonitorNotification,Microsoft::WRL::Details::InterfaceList<IApplicationManagerViewPosition,Microsoft::WRL::Details::Nil>>>>>,1,0>::CanCastTo(
        __int64 a1,
        const GUID *a2,
        _QWORD *a3)
{
  unsigned int Data1; // eax
  __int64 v5; // rdx
  __int64 v6; // r8
  _QWORD *v7; // r11

  Data1 = a2->Data1;
  if ( a2->Data1 == 1408775544
    && *(_DWORD *)&a2->Data2 == *(_DWORD *)&GUID_53f83578_492b_4e8f_8096_3d3dd1260aa6.Data2
    && *(_DWORD *)a2->Data4 == *(_DWORD *)GUID_53f83578_492b_4e8f_8096_3d3dd1260aa6.Data4
    && *(_DWORD *)&a2->Data4[4] == *(_DWORD *)&GUID_53f83578_492b_4e8f_8096_3d3dd1260aa6.Data4[4] )
  {
    *a3 = a1;
    return 0LL;
  }
  else
  {
    v5 = a1 + 8;
    if ( Data1 == 1601558082
      && *(_DWORD *)&a2->Data2 == *(_DWORD *)&GUID_5f75d642_3fd3_46f6_86d3_a4aee3c0ffee.Data2
      && *(_DWORD *)a2->Data4 == *(_DWORD *)GUID_5f75d642_3fd3_46f6_86d3_a4aee3c0ffee.Data4
      && *(_DWORD *)&a2->Data4[4] == *(_DWORD *)&GUID_5f75d642_3fd3_46f6_86d3_a4aee3c0ffee.Data4[4]
      || (v5 = a1 + 16, Data1 == -1623477830)
      && *(_DWORD *)&a2->Data2 == *(_DWORD *)&GUID_9f3bb1ba_6ccb_4dd0_98b0_ccfa58c0ffee.Data2
      && *(_DWORD *)a2->Data4 == *(_DWORD *)GUID_9f3bb1ba_6ccb_4dd0_98b0_ccfa58c0ffee.Data4
      && *(_DWORD *)&a2->Data4[4] == *(_DWORD *)&GUID_9f3bb1ba_6ccb_4dd0_98b0_ccfa58c0ffee.Data4[4] )
    {
      *a3 = v5;
      return 0LL;
    }
    else if ( Data1 == -1811144131
           && *(_DWORD *)&a2->Data2 == *(_DWORD *)&GUID_940c223d_5bdc_49db_968c_e4f3ef9b9270.Data2
           && *(_DWORD *)a2->Data4 == *(_DWORD *)GUID_940c223d_5bdc_49db_968c_e4f3ef9b9270.Data4
           && *(_DWORD *)&a2->Data4[4] == *(_DWORD *)&GUID_940c223d_5bdc_49db_968c_e4f3ef9b9270.Data4[4] )
    {
      *a3 = a1 + 24;
      return 0LL;
    }
    else if ( InlineIsEqualGUID(a2, &GUID_9886efb0_afb3_4a35_b381_329935b32d5a) )
    {
      *v7 = v6 + 8;
      return 0LL;
    }
    else
    {
      return 2147500034LL;
    }
  }
}
