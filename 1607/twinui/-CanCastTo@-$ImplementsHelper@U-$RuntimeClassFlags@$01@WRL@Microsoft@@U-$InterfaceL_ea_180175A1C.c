/*
 * XREFs of ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@U?$InterfaceList@UIApplicationDataPersistence@@U?$InterfaceList@UIApplicationPositionPersistence@@U?$InterfaceList@UIApplicationWindowSizingPersistence@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@23@$00$0A@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x180175A1C
 * Callers:
 *     ?QueryInterface@?$RuntimeClass@U?$InterfaceList@VFtmBase@WRL@Microsoft@@U?$InterfaceList@VCImmersiveShellComponentWithGITSite@@U?$InterfaceList@UIApplicationDataPersistence@@U?$InterfaceList@UIApplicationPositionPersistence@@U?$InterfaceList@UIApplicationWindowSizingPersistence@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@23@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801758D0 (-QueryInterface@-$RuntimeClass@U-$InterfaceList@VFtmBase@WRL@Microsoft@@U-$Interfac_ea_1801758D0.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IApplicationDataPersistence,Microsoft::WRL::Details::InterfaceList<IApplicationPositionPersistence,Microsoft::WRL::Details::InterfaceList<IApplicationWindowSizingPersistence,Microsoft::WRL::Details::Nil>>>,1,0>::CanCastTo(
        __int64 a1,
        _DWORD *a2,
        _QWORD *a3)
{
  if ( *a2 == -1223787288
    && a2[1] == *(_DWORD *)&GUID_b70e7ce8_5eb0_4e5a_af6c_05e57f1e87a3.Data2
    && a2[2] == *(_DWORD *)GUID_b70e7ce8_5eb0_4e5a_af6c_05e57f1e87a3.Data4
    && a2[3] == *(_DWORD *)&GUID_b70e7ce8_5eb0_4e5a_af6c_05e57f1e87a3.Data4[4]
    || (a1 += 8LL, *a2 == -126437734)
    && a2[1] == *(_DWORD *)&GUID_f876b69a_7b8e_4f46_864c_a0b0ea3e49c2.Data2
    && a2[2] == *(_DWORD *)GUID_f876b69a_7b8e_4f46_864c_a0b0ea3e49c2.Data4
    && a2[3] == *(_DWORD *)&GUID_f876b69a_7b8e_4f46_864c_a0b0ea3e49c2.Data4[4] )
  {
    *a3 = a1;
    return 0LL;
  }
  if ( *a2 == 871104495
    && a2[1] == *(_DWORD *)&GUID_33ebffef_6a18_4802_8f40_9330e473ed1c.Data2
    && a2[2] == *(_DWORD *)GUID_33ebffef_6a18_4802_8f40_9330e473ed1c.Data4
    && a2[3] == *(_DWORD *)&GUID_33ebffef_6a18_4802_8f40_9330e473ed1c.Data4[4] )
  {
    *a3 = a1 + 8;
    return 0LL;
  }
  return 2147500034LL;
}
