/*
 * XREFs of ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@U?$InterfaceList@UITabletModeController@@U?$InterfaceList@UITabletModeControllerPriv@@U?$InterfaceList@UIImmersiveWindowMessageNotification@@U?$InterfaceList@UIPrivilegedOperationsConsumer@@U?$InterfaceList@UIImmersiveMonitorNotification@@U?$InterfaceList@UIImmersiveSessionIdleNotification@@U?$InterfaceList@UIWindowManagementChannelSeverEvents@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@23@$00$0A@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x1800453A8
 * Callers:
 *     ?QueryInterface@?$RuntimeClass@U?$InterfaceList@VCImmersiveShellComponentWithGITSite@@U?$InterfaceList@UITabletModeController@@U?$InterfaceList@UITabletModeControllerPriv@@U?$InterfaceList@UIImmersiveWindowMessageNotification@@U?$InterfaceList@UIPrivilegedOperationsConsumer@@U?$InterfaceList@UIImmersiveMonitorNotification@@U?$InterfaceList@UIImmersiveSessionIdleNotification@@U?$InterfaceList@UIWindowManagementChannelSeverEvents@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180045270 (-QueryInterface@-$RuntimeClass@U-$InterfaceList@VCImmersiveShellComponentWithGITSit_ea_180045270.c)
 * Callees:
 *     InlineIsEqualGUID @ 0x180057050 (InlineIsEqualGUID.c)
 */

__int64 __fastcall Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<ITabletModeController,Microsoft::WRL::Details::InterfaceList<ITabletModeControllerPriv,Microsoft::WRL::Details::InterfaceList<IImmersiveWindowMessageNotification,Microsoft::WRL::Details::InterfaceList<IPrivilegedOperationsConsumer,Microsoft::WRL::Details::InterfaceList<IImmersiveMonitorNotification,Microsoft::WRL::Details::InterfaceList<IImmersiveSessionIdleNotification,Microsoft::WRL::Details::InterfaceList<IWindowManagementChannelSeverEvents,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>>>>>>,1,0>::CanCastTo(
        Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<ITabletModeController,Microsoft::WRL::Details::InterfaceList<ITabletModeControllerPriv,Microsoft::WRL::Details::InterfaceList<IImmersiveWindowMessageNotification,Microsoft::WRL::Details::InterfaceList<IPrivilegedOperationsConsumer,Microsoft::WRL::Details::InterfaceList<IImmersiveMonitorNotification,Microsoft::WRL::Details::InterfaceList<IImmersiveSessionIdleNotification,Microsoft::WRL::Details::InterfaceList<IWindowManagementChannelSeverEvents,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil> > > > > > > >,1,0> *this,
        const _GUID *riid,
        Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<ITabletModeController,Microsoft::WRL::Details::InterfaceList<ITabletModeControllerPriv,Microsoft::WRL::Details::InterfaceList<IImmersiveWindowMessageNotification,Microsoft::WRL::Details::InterfaceList<IPrivilegedOperationsConsumer,Microsoft::WRL::Details::InterfaceList<IImmersiveMonitorNotification,Microsoft::WRL::Details::InterfaceList<IImmersiveSessionIdleNotification,Microsoft::WRL::Details::InterfaceList<IWindowManagementChannelSeverEvents,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil> > > > > > > >,1,0> **ppv,
        bool *a4)
{
  int IsEqualGUID; // eax
  const _GUID *v5; // rcx
  _QWORD *v6; // r9
  __int64 v7; // r11
  unsigned int v8; // r8d
  const _GUID *v9; // rcx
  const _GUID *v10; // rcx
  const _GUID *v11; // rcx
  const _GUID *v12; // rcx
  const _GUID *v13; // rcx
  const _GUID *v14; // rcx
  int v15; // eax
  _QWORD *v16; // r9
  __int64 v17; // r11

  if ( riid->Data1 == 1339717642
    && *(_DWORD *)&riid->Data2 == *(_DWORD *)&GUID_4fda780a_acd2_41f7_b4f2_ebe674c9bf2a.Data2
    && *(_DWORD *)riid->Data4 == *(_DWORD *)GUID_4fda780a_acd2_41f7_b4f2_ebe674c9bf2a.Data4
    && *(_DWORD *)&riid->Data4[4] == *(_DWORD *)&GUID_4fda780a_acd2_41f7_b4f2_ebe674c9bf2a.Data4[4] )
  {
    *ppv = this;
    return 0LL;
  }
  else
  {
    IsEqualGUID = InlineIsEqualGUID(riid, &GUID_3873e6f1_a2b6_443a_92f3_dc3923dc6f54);
    v8 = 0;
    if ( IsEqualGUID
      || InlineIsEqualGUID(v5, &GUID_f4b0e171_08a9_413c_b179_71d7602d8ef0)
      || InlineIsEqualGUID(v9, &GUID_b7c623c4_971b_4c3e_96fe_89de6651d7db)
      || InlineIsEqualGUID(v10, &GUID_940c223d_5bdc_49db_968c_e4f3ef9b9270)
      || InlineIsEqualGUID(v11, &GUID_985c98a3_21f6_4585_9e13_f708cb0de4f2)
      || InlineIsEqualGUID(v12, &GUID_293fef43_b5f7_4987_ae4c_a6c281bbbae0)
      || InlineIsEqualGUID(v13, &GUID_94ea2b94_e9cc_49e0_c0ff_ee64ca8f5b90) )
    {
      *v6 = v7;
    }
    else
    {
      v15 = InlineIsEqualGUID(v14, &GUID_00000003_0000_0000_c000_000000000046);
      if ( v15 )
        *v16 = v17;
      return v15 == 0 ? 0x80004002 : 0;
    }
    return v8;
  }
}
