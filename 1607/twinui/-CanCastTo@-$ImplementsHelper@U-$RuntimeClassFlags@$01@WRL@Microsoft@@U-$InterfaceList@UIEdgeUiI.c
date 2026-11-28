/*
 * XREFs of ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@U?$InterfaceList@UIEdgeUiInputHintHost@@U?$InterfaceList@UIDropTarget@@U?$InterfaceList@UIImmersiveRawInputMouseNotification@@U?$InterfaceList@UIImmersiveRawInputKeyboardNotification@@U?$InterfaceList@UIImmersiveRawInputTouchNotification@@U?$InterfaceList@UIImmersiveRawInputPenNotification@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@23@$00$0A@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x180025C04
 * Callers:
 *     ?s_WndProc@CRawInputProvider@@CA_JPEAUHWND__@@I_K_J@Z @ 0x18000BF10 (-s_WndProc@CRawInputProvider@@CA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?s_CreateInstance@CEdgeUiInput@@SAJW4EDGEUI_INDEX@@AEBU_GUID@@PEAPEAX@Z @ 0x18006D2EC (-s_CreateInstance@CEdgeUiInput@@SAJW4EDGEUI_INDEX@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@?$RuntimeClass@U?$InterfaceList@VCWRLObjectWithSite@@U?$InterfaceList@UIEdgeUiInput@@U?$InterfaceList@UIEdgeUiInputHintHost@@U?$InterfaceList@UIDropTarget@@U?$InterfaceList@UIImmersiveRawInputMouseNotification@@U?$InterfaceList@UIImmersiveRawInputKeyboardNotification@@U?$InterfaceList@UIImmersiveRawInputTouchNotification@@U?$InterfaceList@UIImmersiveRawInputPenNotification@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180070BE0 (-QueryInterface@-$RuntimeClass@U-$InterfaceList@VCWRLObjectWithSite@@U-$InterfaceLi_ea_180070BE0.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IEdgeUiInputHintHost,Microsoft::WRL::Details::InterfaceList<IDropTarget,Microsoft::WRL::Details::InterfaceList<IImmersiveRawInputMouseNotification,Microsoft::WRL::Details::InterfaceList<IImmersiveRawInputKeyboardNotification,Microsoft::WRL::Details::InterfaceList<IImmersiveRawInputTouchNotification,Microsoft::WRL::Details::InterfaceList<IImmersiveRawInputPenNotification,Microsoft::WRL::Details::Nil>>>>>>,1,0>::CanCastTo(
        __int64 a1,
        _DWORD *a2,
        _QWORD *a3)
{
  if ( *a2 != 1143418
    || a2[1] != *(_DWORD *)&GUID_0011727a_43f4_461a_9fc6_71645d4f214f.Data2
    || a2[2] != *(_DWORD *)GUID_0011727a_43f4_461a_9fc6_71645d4f214f.Data4
    || a2[3] != *(_DWORD *)&GUID_0011727a_43f4_461a_9fc6_71645d4f214f.Data4[4] )
  {
    a1 += 8LL;
    if ( *a2 != 290
      || a2[1] != *(_DWORD *)&GUID_00000122_0000_0000_c000_000000000046.Data2
      || a2[2] != *(_DWORD *)GUID_00000122_0000_0000_c000_000000000046.Data4
      || a2[3] != *(_DWORD *)&GUID_00000122_0000_0000_c000_000000000046.Data4[4] )
    {
      a1 += 8LL;
      if ( *a2 != -464678231
        || a2[1] != *(_DWORD *)&GUID_e44d92a9_a358_4c1a_9718_b7b1a2c94309.Data2
        || a2[2] != *(_DWORD *)GUID_e44d92a9_a358_4c1a_9718_b7b1a2c94309.Data4
        || a2[3] != *(_DWORD *)&GUID_e44d92a9_a358_4c1a_9718_b7b1a2c94309.Data4[4] )
      {
        a1 += 8LL;
        if ( *a2 != -1717070075
          || a2[1] != *(_DWORD *)&GUID_99a79705_bfc0_4c43_be58_a929322ee203.Data2
          || a2[2] != *(_DWORD *)GUID_99a79705_bfc0_4c43_be58_a929322ee203.Data4
          || a2[3] != *(_DWORD *)&GUID_99a79705_bfc0_4c43_be58_a929322ee203.Data4[4] )
        {
          return Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IImmersiveRawInputTouchNotification,Microsoft::WRL::Details::InterfaceList<IImmersiveRawInputPenNotification,Microsoft::WRL::Details::Nil>>,1,0>::CanCastTo(a1 + 8);
        }
      }
    }
  }
  *a3 = a1;
  return 0LL;
}
