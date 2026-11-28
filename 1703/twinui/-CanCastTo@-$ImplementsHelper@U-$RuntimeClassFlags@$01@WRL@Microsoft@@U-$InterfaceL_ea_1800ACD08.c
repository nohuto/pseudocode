/*
 * XREFs of ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@U?$InterfaceList@UIShellPositionerViewHandoff@@U?$InterfaceList@UIImmersiveMonitorNotification@@U?$InterfaceList@UIActiveZBandNotificationForMonitor@@U?$InterfaceList@UIApplicationViewChangeListener@@U?$InterfaceList@UITabletModeChangeListener@@U?$InterfaceList@UIFullScreenPositionerNotificationService@@U?$InterfaceList@UIFullScreenPositionerTestHandler@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@23@$00$0A@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x1800ACD08
 * Callers:
 *     ?QueryInterface@?$RuntimeClass@U?$InterfaceList@VCImmersiveShellComponentWithSite@@U?$InterfaceList@U?$ChainInterfaces@UIFullScreenPositioner@@UIBasicPositioner@@VNil@Details@WRL@Microsoft@@V3456@V3456@V3456@V3456@V3456@V3456@V3456@@WRL@Microsoft@@U?$InterfaceList@UIShellPositionerViewHandoff@@U?$InterfaceList@UIImmersiveMonitorNotification@@U?$InterfaceList@UIActiveZBandNotificationForMonitor@@U?$InterfaceList@UIApplicationViewChangeListener@@U?$InterfaceList@UITabletModeChangeListener@@U?$InterfaceList@UIFullScreenPositionerNotificationService@@U?$InterfaceList@UIFullScreenPositionerTestHandler@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180057760 (-QueryInterface@-$RuntimeClass@U-$InterfaceList@VCImmersiveShellComponentWithSite@@_ea_180057760.c)
 * Callees:
 *     InlineIsEqualGUID @ 0x180057050 (InlineIsEqualGUID.c)
 */

__int64 __fastcall Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IShellPositionerViewHandoff,Microsoft::WRL::Details::InterfaceList<IImmersiveMonitorNotification,Microsoft::WRL::Details::InterfaceList<IActiveZBandNotificationForMonitor,Microsoft::WRL::Details::InterfaceList<IApplicationViewChangeListener,Microsoft::WRL::Details::InterfaceList<ITabletModeChangeListener,Microsoft::WRL::Details::InterfaceList<IFullScreenPositionerNotificationService,Microsoft::WRL::Details::InterfaceList<IFullScreenPositionerTestHandler,Microsoft::WRL::Details::Nil>>>>>>>,1,0>::CanCastTo(
        Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IShellPositionerViewHandoff,Microsoft::WRL::Details::InterfaceList<IImmersiveMonitorNotification,Microsoft::WRL::Details::InterfaceList<IActiveZBandNotificationForMonitor,Microsoft::WRL::Details::InterfaceList<IApplicationViewChangeListener,Microsoft::WRL::Details::InterfaceList<ITabletModeChangeListener,Microsoft::WRL::Details::InterfaceList<IFullScreenPositionerNotificationService,Microsoft::WRL::Details::InterfaceList<IFullScreenPositionerTestHandler,Microsoft::WRL::Details::Nil> > > > > > >,1,0> *this,
        const _GUID *riid,
        Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IShellPositionerViewHandoff,Microsoft::WRL::Details::InterfaceList<IImmersiveMonitorNotification,Microsoft::WRL::Details::InterfaceList<IActiveZBandNotificationForMonitor,Microsoft::WRL::Details::InterfaceList<IApplicationViewChangeListener,Microsoft::WRL::Details::InterfaceList<ITabletModeChangeListener,Microsoft::WRL::Details::InterfaceList<IFullScreenPositionerNotificationService,Microsoft::WRL::Details::InterfaceList<IFullScreenPositionerTestHandler,Microsoft::WRL::Details::Nil> > > > > > >,1,0> **ppv,
        bool *a4)
{
  Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IImmersiveMonitorNotification,Microsoft::WRL::Details::InterfaceList<IActiveZBandNotificationForMonitor,Microsoft::WRL::Details::InterfaceList<IApplicationViewChangeListener,Microsoft::WRL::Details::InterfaceList<ITabletModeChangeListener,Microsoft::WRL::Details::InterfaceList<IFullScreenPositionerNotificationService,Microsoft::WRL::Details::InterfaceList<IFullScreenPositionerTestHandler,Microsoft::WRL::Details::Nil> > > > > >,1,0> *v4; // rcx
  BOOL IsEqualGUID; // eax
  const _GUID *v6; // rcx
  _QWORD *v7; // r10
  __int64 v8; // r11
  unsigned int v9; // r8d
  const _GUID *v10; // rcx
  const _GUID *v11; // rcx
  _QWORD *v12; // r10
  __int64 v13; // r11

  if ( riid->Data1 == -301920745
    && *(_DWORD *)&riid->Data2 == *(_DWORD *)&GUID_ee010e17_919a_4068_868b_675acf787303.Data2
    && *(_DWORD *)riid->Data4 == *(_DWORD *)GUID_ee010e17_919a_4068_868b_675acf787303.Data4
    && *(_DWORD *)&riid->Data4[4] == *(_DWORD *)&GUID_ee010e17_919a_4068_868b_675acf787303.Data4[4] )
  {
    *ppv = this;
    return 0LL;
  }
  else
  {
    v4 = &this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IImmersiveMonitorNotification,Microsoft::WRL::Details::InterfaceList<IActiveZBandNotificationForMonitor,Microsoft::WRL::Details::InterfaceList<IApplicationViewChangeListener,Microsoft::WRL::Details::InterfaceList<ITabletModeChangeListener,Microsoft::WRL::Details::InterfaceList<IFullScreenPositionerNotificationService,Microsoft::WRL::Details::InterfaceList<IFullScreenPositionerTestHandler,Microsoft::WRL::Details::Nil> > > > > >,1,0>;
    if ( riid->Data1 == -1811144131
      && *(_DWORD *)&riid->Data2 == *(_DWORD *)&GUID_940c223d_5bdc_49db_968c_e4f3ef9b9270.Data2
      && *(_DWORD *)riid->Data4 == *(_DWORD *)GUID_940c223d_5bdc_49db_968c_e4f3ef9b9270.Data4
      && *(_DWORD *)&riid->Data4[4] == *(_DWORD *)&GUID_940c223d_5bdc_49db_968c_e4f3ef9b9270.Data4[4]
      || (v4 = (Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IImmersiveMonitorNotification,Microsoft::WRL::Details::InterfaceList<IActiveZBandNotificationForMonitor,Microsoft::WRL::Details::InterfaceList<IApplicationViewChangeListener,Microsoft::WRL::Details::InterfaceList<ITabletModeChangeListener,Microsoft::WRL::Details::InterfaceList<IFullScreenPositionerNotificationService,Microsoft::WRL::Details::InterfaceList<IFullScreenPositionerTestHandler,Microsoft::WRL::Details::Nil> > > > > >,1,0> *)((char *)v4 + 8),
          riid->Data1 == 2026419288)
      && *(_DWORD *)&riid->Data2 == *(_DWORD *)&GUID_78c8b458_dd5a_4f32_9d8b_d45a19ae9e1f.Data2
      && *(_DWORD *)riid->Data4 == *(_DWORD *)GUID_78c8b458_dd5a_4f32_9d8b_d45a19ae9e1f.Data4
      && *(_DWORD *)&riid->Data4[4] == *(_DWORD *)&GUID_78c8b458_dd5a_4f32_9d8b_d45a19ae9e1f.Data4[4] )
    {
      *ppv = (Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IShellPositionerViewHandoff,Microsoft::WRL::Details::InterfaceList<IImmersiveMonitorNotification,Microsoft::WRL::Details::InterfaceList<IActiveZBandNotificationForMonitor,Microsoft::WRL::Details::InterfaceList<IApplicationViewChangeListener,Microsoft::WRL::Details::InterfaceList<ITabletModeChangeListener,Microsoft::WRL::Details::InterfaceList<IFullScreenPositionerNotificationService,Microsoft::WRL::Details::InterfaceList<IFullScreenPositionerTestHandler,Microsoft::WRL::Details::Nil> > > > > > >,1,0> *)v4;
      return 0;
    }
    else
    {
      IsEqualGUID = InlineIsEqualGUID(riid, &GUID_727f9e97_76ee_497b_a942_b6371328485c);
      v9 = 0;
      if ( IsEqualGUID
        || InlineIsEqualGUID(v6, &GUID_86fb57a6_3c81_4f40_a971_6280be4e526e)
        || InlineIsEqualGUID(v10, &GUID_b6b9bca5_a1ad_4216_ab1f_4de46296eac8) )
      {
        *v7 = v8;
      }
      else if ( InlineIsEqualGUID(v11, &GUID_5ec05508_a594_4da2_9999_16c34bd9808f) )
      {
        *v12 = v13 + 8;
      }
      else
      {
        return (unsigned int)-2147467262;
      }
    }
    return v9;
  }
}
