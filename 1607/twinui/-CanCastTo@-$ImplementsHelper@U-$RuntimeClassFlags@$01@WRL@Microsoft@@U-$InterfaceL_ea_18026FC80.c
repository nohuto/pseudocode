/*
 * XREFs of ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@U?$InterfaceList@U?$ChainInterfaces@UISurfaceHubPositioner@@UIBasicPositioner@@VNil@Details@WRL@Microsoft@@V3456@V3456@V3456@V3456@V3456@V3456@V3456@@WRL@Microsoft@@U?$InterfaceList@UIShellPositionerViewHandoff@@U?$InterfaceList@UIImmersiveMonitorNotification@@U?$InterfaceList@UIApplicationViewChangeListener@@U?$InterfaceList@UITabletModeChangeListener@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@23@@Details@23@$00$0A@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x18026FC80
 * Callers:
 *     ??$MakeAndInitialize@VSurfaceHubPositioner@@UIUnknown@@@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x18017617C (--$MakeAndInitialize@VSurfaceHubPositioner@@UIUnknown@@@Details@WRL@Microsoft@@YAJPEAPEAUIUnknow.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::ChainInterfaces<ISurfaceHubPositioner,IBasicPositioner,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::InterfaceList<IShellPositionerViewHandoff,Microsoft::WRL::Details::InterfaceList<IImmersiveMonitorNotification,Microsoft::WRL::Details::InterfaceList<IApplicationViewChangeListener,Microsoft::WRL::Details::InterfaceList<ITabletModeChangeListener,Microsoft::WRL::Details::Nil>>>>>,1,0>::CanCastTo(
        __int64 a1,
        _DWORD *a2,
        _QWORD *a3)
{
  if ( (*a2 != 1297157404
     || a2[1] != *(_DWORD *)&GUID_4d510d1c_c108_4ff5_83cf_bb06f3a9d250.Data2
     || a2[2] != *(_DWORD *)GUID_4d510d1c_c108_4ff5_83cf_bb06f3a9d250.Data4
     || a2[3] != *(_DWORD *)&GUID_4d510d1c_c108_4ff5_83cf_bb06f3a9d250.Data4[4])
    && (*a2 != 1195451618
     || a2[1] != *(_DWORD *)&GUID_474124e2_17d8_4eaa_b9b7_08baf8878ae7.Data2
     || a2[2] != *(_DWORD *)GUID_474124e2_17d8_4eaa_b9b7_08baf8878ae7.Data4
     || a2[3] != *(_DWORD *)&GUID_474124e2_17d8_4eaa_b9b7_08baf8878ae7.Data4[4]) )
  {
    return Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IShellPositionerViewHandoff,Microsoft::WRL::Details::InterfaceList<IImmersiveMonitorNotification,Microsoft::WRL::Details::InterfaceList<IApplicationViewChangeListener,Microsoft::WRL::Details::InterfaceList<ITabletModeChangeListener,Microsoft::WRL::Details::Nil>>>>,1,0>::CanCastTo(
             a1 + 8,
             a2,
             a3);
  }
  *a3 = a1;
  return 0LL;
}
