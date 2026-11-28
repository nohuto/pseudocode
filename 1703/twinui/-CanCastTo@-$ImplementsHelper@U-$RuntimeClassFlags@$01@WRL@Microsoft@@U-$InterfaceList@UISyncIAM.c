/*
 * XREFs of ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@U?$InterfaceList@UISyncIAMEventHandler@@U?$InterfaceList@UIActiveZBandNotificationForMonitorService@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@23@$00$0A@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x1800AD82C
 * Callers:
 *     ?QueryInterface@?$RuntimeClass@U?$InterfaceList@VCImmersiveShellComponentWithSite@@U?$InterfaceList@UISyncIAMEventHandler@@U?$InterfaceList@UIActiveZBandNotificationForMonitorService@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800585B0 (-QueryInterface@-$RuntimeClass@U-$InterfaceList@VCImmersiveShellComponentWithSite@@_ea_1800585B0.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<ISyncIAMEventHandler,Microsoft::WRL::Details::InterfaceList<IActiveZBandNotificationForMonitorService,Microsoft::WRL::Details::Nil>>,1,0>::CanCastTo(
        Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<ISyncIAMEventHandler,Microsoft::WRL::Details::InterfaceList<IActiveZBandNotificationForMonitorService,Microsoft::WRL::Details::Nil> >,1,0> *this,
        const _GUID *riid,
        void **ppv,
        bool *a4)
{
  if ( riid->Data1 == -1668681785
    && *(_DWORD *)&riid->Data2 == *(_DWORD *)&GUID_9c89efc7_3c2d_4913_897f_dd317f677138.Data2
    && *(_DWORD *)riid->Data4 == *(_DWORD *)GUID_9c89efc7_3c2d_4913_897f_dd317f677138.Data4
    && *(_DWORD *)&riid->Data4[4] == *(_DWORD *)&GUID_9c89efc7_3c2d_4913_897f_dd317f677138.Data4[4] )
  {
    *ppv = this;
    return 0LL;
  }
  if ( riid->Data1 == 251764734
    && *(_DWORD *)&riid->Data2 == *(_DWORD *)&GUID_0f019ffe_0388_4dcf_a2e2_f059a60a5704.Data2
    && *(_DWORD *)riid->Data4 == *(_DWORD *)GUID_0f019ffe_0388_4dcf_a2e2_f059a60a5704.Data4
    && *(_DWORD *)&riid->Data4[4] == *(_DWORD *)&GUID_0f019ffe_0388_4dcf_a2e2_f059a60a5704.Data4[4] )
  {
    *ppv = &this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IActiveZBandNotificationForMonitorService,Microsoft::WRL::Details::Nil>,1,0>;
    return 0LL;
  }
  return 2147500034LL;
}
