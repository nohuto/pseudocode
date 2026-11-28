/*
 * XREFs of ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@U?$InterfaceList@UITabletModeController@@U?$InterfaceList@UITabletModeControllerPriv@@U?$InterfaceList@UIImmersiveWindowMessageNotification@@U?$InterfaceList@UIPrivilegedOperationsConsumer@@U?$InterfaceList@UIImmersiveMonitorNotification@@U?$InterfaceList@UIImmersiveSessionIdleNotification@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@23@$00$0A@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x1800B6C58
 * Callers:
 *     ?QueryInterface@?$RuntimeClass@U?$InterfaceList@VCImmersiveShellComponentWithGITSite@@U?$InterfaceList@UITabletModeController@@U?$InterfaceList@UITabletModeControllerPriv@@U?$InterfaceList@UIImmersiveWindowMessageNotification@@U?$InterfaceList@UIPrivilegedOperationsConsumer@@U?$InterfaceList@UIImmersiveMonitorNotification@@U?$InterfaceList@UIImmersiveSessionIdleNotification@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180114B50 (-QueryInterface@-$RuntimeClass@U-$InterfaceList@VCImmersiveShellComponentWithGITSit_ea_180114B50.c)
 * Callees:
 *     InlineIsEqualGUID @ 0x18009E780 (InlineIsEqualGUID.c)
 */

__int64 __fastcall Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<ITabletModeController,Microsoft::WRL::Details::InterfaceList<ITabletModeControllerPriv,Microsoft::WRL::Details::InterfaceList<IImmersiveWindowMessageNotification,Microsoft::WRL::Details::InterfaceList<IPrivilegedOperationsConsumer,Microsoft::WRL::Details::InterfaceList<IImmersiveMonitorNotification,Microsoft::WRL::Details::InterfaceList<IImmersiveSessionIdleNotification,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>>>>>,1,0>::CanCastTo(
        __int64 a1,
        __int64 a2,
        _QWORD *a3)
{
  __int64 v3; // rcx
  int IsEqualGUID; // eax
  const GUID *v5; // rcx
  _QWORD *v6; // r10
  __int64 v7; // r11
  unsigned int v8; // r8d
  const GUID *v9; // rcx
  const GUID *v10; // rcx
  const GUID *v11; // rcx
  const GUID *v12; // rcx

  if ( *(_DWORD *)a2 == 1339717642
    && *(_DWORD *)(a2 + 4) == *(_DWORD *)&GUID_4fda780a_acd2_41f7_b4f2_ebe674c9bf2a.Data2
    && *(_DWORD *)(a2 + 8) == *(_DWORD *)GUID_4fda780a_acd2_41f7_b4f2_ebe674c9bf2a.Data4
    && *(_DWORD *)(a2 + 12) == *(_DWORD *)&GUID_4fda780a_acd2_41f7_b4f2_ebe674c9bf2a.Data4[4] )
  {
    *a3 = a1;
    return 0LL;
  }
  else
  {
    v3 = a1 + 8;
    if ( *(_DWORD *)a2 == 947119857
      && *(_DWORD *)(a2 + 4) == *(_DWORD *)&GUID_3873e6f1_a2b6_443a_92f3_dc3923dc6f54.Data2
      && *(_DWORD *)(a2 + 8) == *(_DWORD *)GUID_3873e6f1_a2b6_443a_92f3_dc3923dc6f54.Data4
      && *(_DWORD *)(a2 + 12) == *(_DWORD *)&GUID_3873e6f1_a2b6_443a_92f3_dc3923dc6f54.Data4[4] )
    {
      *a3 = v3;
      return 0;
    }
    else
    {
      IsEqualGUID = InlineIsEqualGUID((const GUID *)a2, &GUID_f4b0e171_08a9_413c_b179_71d7602d8ef0);
      v8 = 0;
      if ( IsEqualGUID
        || InlineIsEqualGUID(v5, &GUID_b7c623c4_971b_4c3e_96fe_89de6651d7db)
        || InlineIsEqualGUID(v9, &GUID_940c223d_5bdc_49db_968c_e4f3ef9b9270)
        || InlineIsEqualGUID(v10, &GUID_985c98a3_21f6_4585_9e13_f708cb0de4f2)
        || InlineIsEqualGUID(v11, &GUID_94ea2b94_e9cc_49e0_c0ff_ee64ca8f5b90)
        || InlineIsEqualGUID(v12, &GUID_00000003_0000_0000_c000_000000000046) )
      {
        *v6 = v7;
      }
      else
      {
        return (unsigned int)-2147467262;
      }
    }
    return v8;
  }
}
