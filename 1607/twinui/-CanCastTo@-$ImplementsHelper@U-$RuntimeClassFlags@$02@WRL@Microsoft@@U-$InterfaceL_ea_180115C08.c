/*
 * XREFs of ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$02@WRL@Microsoft@@U?$InterfaceList@UIImmersiveApplicationPresentation@@U?$InterfaceList@UIApplicationViewReconstitution@@U?$InterfaceList@UIApplicationViewSerialization@@U?$InterfaceList@UIPrivilegedOperationsConsumer@@U?$InterfaceList@UIObjectProviderForWindow@ViewManagerInterop@Desktop@Shell@Internal@Windows@@U?$InterfaceList@UIImmersiveApplicationTerminator@@U?$InterfaceList@UIImmersiveApplicationTitleBarManager@@U?$InterfaceList@UIUncloakWindowService@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@23@$00$0A@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x180115C08
 * Callers:
 *     ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$02@WRL@Microsoft@@U?$InterfaceList@VCImmersiveShellComponentWithGITSite@@U?$InterfaceList@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIImmersiveApplicationManager@@UIImmersiveShellHookNotification@@UIImmersiveApplicationArrayService@@UIImmersiveApplicationVisibilityOverride@@UIIAMServiceProvider@@UISpecialWindowMessageCallback@@UIImmersiveMonitorNotification@@UIApplicationManagerViewPosition@@VNil@Details@23@@WRL@Microsoft@@U?$InterfaceList@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIImmersiveApplicationNotificationService@@UIImmersiveAppNotificationListeners@@UIImmersiveApplicationManagerInternal@@UIImmersiveApplicationManagerSafeForSyncCallouts@@UIApplicationStateChangeHandler@@UIImmersiveSessionIdleNotification@@UIRequestTrustedComponentForegroundControlInitialization@@UIAppSwitchingTestability@@VNil@Details@23@@WRL@Microsoft@@U?$InterfaceList@U?$Implements@U?$RuntimeClassFlags@$02@WRL@Microsoft@@UIImmersiveApplicationPresentation@@UIApplicationViewReconstitution@@UIApplicationViewSerialization@@UIPrivilegedOperationsConsumer@@UIObjectProviderForWindow@ViewManagerInterop@Desktop@Shell@Internal@Windows@@UIImmersiveApplicationTerminator@@UIImmersiveApplicationTitleBarManager@@UIUncloakWindowService@@VNil@Details@23@@WRL@Microsoft@@VNil@Details@23@@Details@23@@Details@23@@Details@WRL@Microsoft@@@Details@23@$00$00@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x18009BB20 (-CanCastTo@-$ImplementsHelper@U-$RuntimeClassFlags@$02@WRL@Microsoft@@U-$InterfaceList@VCImmersi.c)
 * Callees:
 *     InlineIsEqualGUID @ 0x18009E780 (InlineIsEqualGUID.c)
 */

__int64 __fastcall Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,Microsoft::WRL::Details::InterfaceList<IImmersiveApplicationPresentation,Microsoft::WRL::Details::InterfaceList<IApplicationViewReconstitution,Microsoft::WRL::Details::InterfaceList<IApplicationViewSerialization,Microsoft::WRL::Details::InterfaceList<IPrivilegedOperationsConsumer,Microsoft::WRL::Details::InterfaceList<Windows::Internal::Shell::Desktop::ViewManagerInterop::IObjectProviderForWindow,Microsoft::WRL::Details::InterfaceList<IImmersiveApplicationTerminator,Microsoft::WRL::Details::InterfaceList<IImmersiveApplicationTitleBarManager,Microsoft::WRL::Details::InterfaceList<IUncloakWindowService,Microsoft::WRL::Details::Nil>>>>>>>>,1,0>::CanCastTo(
        __int64 a1,
        __int64 a2,
        _QWORD *a3)
{
  int IsEqualGUID; // eax
  const GUID *v4; // rcx
  _DWORD *v5; // r9
  _QWORD *v6; // r10
  __int64 v7; // r11
  unsigned int v8; // r8d
  const GUID *v9; // rcx
  const GUID *v10; // rcx
  const GUID *v11; // rcx
  const GUID *v12; // rcx
  _QWORD *v13; // r10
  __int64 v14; // r11

  if ( *(_DWORD *)a2 == -1506570009
    && *(_DWORD *)(a2 + 4) == *(_DWORD *)&GUID_a63390e7_2828_46fb_9af0_fe36eae5bae0.Data2
    && *(_DWORD *)(a2 + 8) == *(_DWORD *)GUID_a63390e7_2828_46fb_9af0_fe36eae5bae0.Data4
    && *(_DWORD *)(a2 + 12) == *(_DWORD *)&GUID_a63390e7_2828_46fb_9af0_fe36eae5bae0.Data4[4] )
  {
    *a3 = a1;
    return 0LL;
  }
  else
  {
    IsEqualGUID = InlineIsEqualGUID((const GUID *)a2, &GUID_371e4246_3f0a_4ec6_a471_4d35f63b1164);
    v8 = 0;
    if ( IsEqualGUID
      || (v7 += 8LL, *v5 == 1091856950)
      && v5[1] == *(_DWORD *)&GUID_41146a36_84a5_4c5a_b7d9_df28c9576c6b.Data2
      && v5[2] == *(_DWORD *)GUID_41146a36_84a5_4c5a_b7d9_df28c9576c6b.Data4
      && v5[3] == *(_DWORD *)&GUID_41146a36_84a5_4c5a_b7d9_df28c9576c6b.Data4[4]
      || InlineIsEqualGUID(v4, &GUID_b7c623c4_971b_4c3e_96fe_89de6651d7db)
      || InlineIsEqualGUID(v9, &GUID_0f9d5f79_22ef_4898_88f4_9b5c3ad2b5fe)
      || InlineIsEqualGUID(v10, &GUID_775b7e14_1c27_4d58_93ed_c37ef70caba8)
      || InlineIsEqualGUID(v11, &GUID_ef50bc9f_87d2_4ec5_a007_d94d7ff66f24) )
    {
      *v6 = v7;
    }
    else if ( InlineIsEqualGUID(v12, &GUID_b706dded_208c_4795_b610_e7c002c31edc) )
    {
      *v13 = v14 + 8;
    }
    else
    {
      return (unsigned int)-2147467262;
    }
    return v8;
  }
}
