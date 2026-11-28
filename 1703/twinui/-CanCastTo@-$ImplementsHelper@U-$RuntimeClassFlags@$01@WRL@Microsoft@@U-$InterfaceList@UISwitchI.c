/*
 * XREFs of ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@U?$InterfaceList@UISwitchItem@@U?$InterfaceList@UISwitchItemInternal@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@23@$00$0A@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x1800EE7BC
 * Callers:
 *     ?QueryInterface@?$RuntimeClass@U?$InterfaceList@VObservableItem@@U?$InterfaceList@UISwitchItem@@U?$InterfaceList@UISwitchItemInternal@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800EE730 (-QueryInterface@-$RuntimeClass@U-$InterfaceList@VObservableItem@@U-$InterfaceList@UISwitchItem@@.c)
 *     ?CreateSwitchItem@SwitchItemFactory@@UEAAJPEAUIApplicationView@@AEBU_GUID@@PEAPEAX@Z @ 0x1800F2420 (-CreateSwitchItem@SwitchItemFactory@@UEAAJPEAUIApplicationView@@AEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<ISwitchItem,Microsoft::WRL::Details::InterfaceList<ISwitchItemInternal,Microsoft::WRL::Details::Nil>>,1,0>::CanCastTo(
        Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<ISwitchItem,Microsoft::WRL::Details::InterfaceList<ISwitchItemInternal,Microsoft::WRL::Details::Nil> >,1,0> *this,
        const _GUID *riid,
        void **ppv,
        bool *a4)
{
  if ( riid->Data1 == -1064025834
    && *(_DWORD *)&riid->Data2 == *(_DWORD *)&GUID_c0944116_18f0_4c1c_a1a4_224296b2d4fc.Data2
    && *(_DWORD *)riid->Data4 == *(_DWORD *)GUID_c0944116_18f0_4c1c_a1a4_224296b2d4fc.Data4
    && *(_DWORD *)&riid->Data4[4] == *(_DWORD *)&GUID_c0944116_18f0_4c1c_a1a4_224296b2d4fc.Data4[4] )
  {
    *ppv = this;
    return 0LL;
  }
  if ( riid->Data1 == -560507709
    && *(_DWORD *)&riid->Data2 == *(_DWORD *)&GUID_de9754c3_efc7_4024_99ca_fbded7bee7cb.Data2
    && *(_DWORD *)riid->Data4 == *(_DWORD *)GUID_de9754c3_efc7_4024_99ca_fbded7bee7cb.Data4
    && *(_DWORD *)&riid->Data4[4] == *(_DWORD *)&GUID_de9754c3_efc7_4024_99ca_fbded7bee7cb.Data4[4] )
  {
    *ppv = &this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<ISwitchItemInternal,Microsoft::WRL::Details::Nil>,1,0>;
    return 0LL;
  }
  return 2147500034LL;
}
