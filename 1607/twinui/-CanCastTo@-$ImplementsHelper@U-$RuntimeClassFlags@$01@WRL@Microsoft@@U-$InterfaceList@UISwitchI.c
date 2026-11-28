/*
 * XREFs of ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@U?$InterfaceList@UISwitchItem@@U?$InterfaceList@UISwitchItemInternal@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@23@$00$0A@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x180145A80
 * Callers:
 *     ?SwitchItem_CreateInstance@@YAJPEAUIApplicationView@@AEBU_GUID@@PEAPEAX@Z @ 0x180141CB4 (-SwitchItem_CreateInstance@@YAJPEAUIApplicationView@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@?$RuntimeClass@U?$InterfaceList@VObservableItem@@U?$InterfaceList@UISwitchItem@@U?$InterfaceList@UISwitchItemInternal@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801459E0 (-QueryInterface@-$RuntimeClass@U-$InterfaceList@VObservableItem@@U-$InterfaceList@UISwitchItem@@.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<ISwitchItem,Microsoft::WRL::Details::InterfaceList<ISwitchItemInternal,Microsoft::WRL::Details::Nil>>,1,0>::CanCastTo(
        __int64 a1,
        _DWORD *a2,
        _QWORD *a3)
{
  if ( *a2 == -1064025834
    && a2[1] == *(_DWORD *)&GUID_c0944116_18f0_4c1c_a1a4_224296b2d4fc.Data2
    && a2[2] == *(_DWORD *)GUID_c0944116_18f0_4c1c_a1a4_224296b2d4fc.Data4
    && a2[3] == *(_DWORD *)&GUID_c0944116_18f0_4c1c_a1a4_224296b2d4fc.Data4[4] )
  {
    *a3 = a1;
    return 0LL;
  }
  if ( *a2 == -560507709
    && a2[1] == *(_DWORD *)&GUID_de9754c3_efc7_4024_99ca_fbded7bee7cb.Data2
    && a2[2] == *(_DWORD *)GUID_de9754c3_efc7_4024_99ca_fbded7bee7cb.Data4
    && a2[3] == *(_DWORD *)&GUID_de9754c3_efc7_4024_99ca_fbded7bee7cb.Data4[4] )
  {
    *a3 = a1 + 8;
    return 0LL;
  }
  return 2147500034LL;
}
