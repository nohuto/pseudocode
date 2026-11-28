/*
 * XREFs of ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@U?$InterfaceList@UISyncIAMEventHandler@@U?$InterfaceList@UIActiveZBandNotificationForMonitorService@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@23@$00$0A@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x180115AF4
 * Callers:
 *     ?QueryInterface@?$RuntimeClass@U?$InterfaceList@VCImmersiveShellComponentWithSite@@U?$InterfaceList@UISyncIAMEventHandler@@U?$InterfaceList@UIActiveZBandNotificationForMonitorService@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801161D0 (-QueryInterface@-$RuntimeClass@U-$InterfaceList@VCImmersiveShellComponentWithSite@@_ea_1801161D0.c)
 * Callees:
 *     InlineIsEqualGUID @ 0x18009E780 (InlineIsEqualGUID.c)
 */

__int64 __fastcall Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<ISyncIAMEventHandler,Microsoft::WRL::Details::InterfaceList<IActiveZBandNotificationForMonitorService,Microsoft::WRL::Details::Nil>>,1,0>::CanCastTo(
        __int64 a1,
        __int64 a2,
        _QWORD *a3)
{
  int IsEqualGUID; // eax
  _QWORD *v5; // r8
  __int64 v6; // r10
  unsigned int v7; // ecx

  if ( *(_DWORD *)a2 == -1668681785
    && *(_DWORD *)(a2 + 4) == *(_DWORD *)&GUID_9c89efc7_3c2d_4913_897f_dd317f677138.Data2
    && *(_DWORD *)(a2 + 8) == *(_DWORD *)GUID_9c89efc7_3c2d_4913_897f_dd317f677138.Data4
    && *(_DWORD *)(a2 + 12) == *(_DWORD *)&GUID_9c89efc7_3c2d_4913_897f_dd317f677138.Data4[4] )
  {
    *a3 = a1;
    return 0LL;
  }
  else
  {
    IsEqualGUID = InlineIsEqualGUID((const GUID *)a2, &GUID_0f019ffe_0388_4dcf_a2e2_f059a60a5704);
    v7 = 0;
    if ( IsEqualGUID )
      *v5 = v6 + 8;
    else
      return (unsigned int)-2147467262;
    return v7;
  }
}
