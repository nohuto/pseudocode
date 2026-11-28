/*
 * XREFs of ??$CanCastToHelper@$0A@@?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00UITabletModePositionerPriv@@UIStartDismissalPolicy@@UIShellPositionerViewHandoff@@UIApplicationViewChangeListener@@UITabletModeChangeListener@@UIImmersiveMonitorNotification@@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIShellPositionerWindowingDelegationHandler@@UIImmersiveShellHookNotification@@UIMultitaskingViewVisibilityNotification@@UIShellTargetingChangeNotification@@UIFullScreenPositionerPrivateNotification@@UITransitionNotification@@@23@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x18004CB04
 * Callers:
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCImmersiveShellComponentWithSite@@U?$ChainInterfaces@UITabletModePositioner@@UIBasicPositioner@@VNil@Details@WRL@Microsoft@@V3456@V3456@V3456@V3456@V3456@V3456@V3456@@23@UITabletModePositionerPriv@@UIStartDismissalPolicy@@UIShellPositionerViewHandoff@@UIApplicationViewChangeListener@@UITabletModeChangeListener@@UIImmersiveMonitorNotification@@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIShellPositionerWindowingDelegationHandler@@UIImmersiveShellHookNotification@@UIMultitaskingViewVisibilityNotification@@UIShellTargetingChangeNotification@@UIFullScreenPositionerPrivateNotification@@UITransitionNotification@@@23@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18004C950 (-QueryInterface@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$_ea_18004C950.c)
 * Callees:
 *     InlineIsEqualGUID @ 0x180033EA0 (InlineIsEqualGUID.c)
 */

__int64 __fastcall Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,ITabletModePositionerPriv,IStartDismissalPolicy,IShellPositionerViewHandoff,IApplicationViewChangeListener,ITabletModeChangeListener,IImmersiveMonitorNotification,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IShellPositionerWindowingDelegationHandler,IImmersiveShellHookNotification,IMultitaskingViewVisibilityNotification,IShellTargetingChangeNotification,IFullScreenPositionerPrivateNotification,ITransitionNotification>>::CanCastToHelper<0>(
        Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,ITabletModePositionerPriv,IStartDismissalPolicy,IShellPositionerViewHandoff,IApplicationViewChangeListener,ITabletModeChangeListener,IImmersiveMonitorNotification,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IShellPositionerWindowingDelegationHandler,IImmersiveShellHookNotification,IMultitaskingViewVisibilityNotification,IShellTargetingChangeNotification,IFullScreenPositionerPrivateNotification,ITransitionNotification> > *this,
        const _GUID *riid,
        void **ppv,
        bool *a4)
{
  const _GUID *v4; // rcx
  _QWORD *v5; // r8
  __int64 v6; // r11
  const _GUID *v7; // rcx
  _QWORD *v8; // r8
  unsigned int v9; // r9d
  __int64 v10; // r11
  const _GUID *v11; // rcx
  const _GUID *v12; // rcx
  const _GUID *v13; // rcx
  const _GUID *v14; // rcx
  const _GUID *v15; // rcx
  _QWORD *v16; // r8
  int v17; // r9d
  __int64 v18; // r11
  const _GUID *v19; // rcx
  const _GUID *v20; // rcx
  const _GUID *v21; // rcx
  _DWORD *v22; // r10

  if ( InlineIsEqualGUID(riid, &GUID_ef2ef97b_ee1b_47a0_ad0c_8478ec6c722f) )
  {
    *v5 = v6;
    return 0LL;
  }
  else
  {
    if ( InlineIsEqualGUID(v4, &GUID_3f48d9d3_200d_4446_bb9d_dae2a43781a2)
      || InlineIsEqualGUID(v7, &GUID_ee010e17_919a_4068_868b_675acf787303)
      || InlineIsEqualGUID(v11, &GUID_727f9e97_76ee_497b_a942_b6371328485c)
      || InlineIsEqualGUID(v12, &GUID_86fb57a6_3c81_4f40_a971_6280be4e526e)
      || InlineIsEqualGUID(v13, &GUID_940c223d_5bdc_49db_968c_e4f3ef9b9270) )
    {
      *v8 = v10;
    }
    else
    {
      if ( InlineIsEqualGUID(v14, &GUID_bfb5cdb3_5571_4e1f_9541_a1e9fa66b59a)
        || InlineIsEqualGUID(v15, &GUID_4b25b8ee_6129_45e4_b527_f376f89c9c8c)
        || InlineIsEqualGUID(v19, &GUID_c59a7a3c_0676_4526_8192_5d0bf9b89b95)
        || InlineIsEqualGUID(v20, &GUID_2c1448e1_7540_41b2_9b0d_188c012da2f1)
        || InlineIsEqualGUID(v21, &GUID_c0d2dfdf_8b97_41f6_9f0c_13247f43abb8) )
      {
        *v16 = v18;
      }
      else if ( *v22 == 976065091
             && v22[1] == *(_DWORD *)&GUID_3a2d9243_f596_4510_885e_5bf2e01fc0ae.Data2
             && v22[2] == *(_DWORD *)GUID_3a2d9243_f596_4510_885e_5bf2e01fc0ae.Data4
             && v22[3] == *(_DWORD *)&GUID_3a2d9243_f596_4510_885e_5bf2e01fc0ae.Data4[4] )
      {
        *v16 = v18 + 8;
      }
      else
      {
        v17 = -2147467262;
      }
      return (v17 >> 31) & 0x80004002;
    }
    return v9;
  }
}
