/*
 * XREFs of ??$AsIID@V?$RuntimeClass@U?$InterfaceList@VCImmersiveShellComponentWithSite@@U?$InterfaceList@UIImmersiveLayoutClient@@U?$InterfaceList@UIImmersiveMonitorNotification@@U?$InterfaceList@UIAccessibilityDockingServiceInternal@@U?$InterfaceList@UIImmersiveShellHookNotification@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@@?$RuntimeClassBaseT@$01@Details@WRL@Microsoft@@KAJPEAV?$RuntimeClass@U?$InterfaceList@VCImmersiveShellComponentWithSite@@U?$InterfaceList@UIImmersiveLayoutClient@@U?$InterfaceList@UIImmersiveMonitorNotification@@U?$InterfaceList@UIAccessibilityDockingServiceInternal@@U?$InterfaceList@UIImmersiveShellHookNotification@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@123@AEBU_GUID@@PEAPEAX@Z @ 0x18017BDCC
 * Callers:
 *     ?QueryInterface@?$RuntimeClass@U?$InterfaceList@VCImmersiveShellComponentWithSite@@U?$InterfaceList@UIImmersiveLayoutClient@@U?$InterfaceList@UIImmersiveMonitorNotification@@U?$InterfaceList@UIAccessibilityDockingServiceInternal@@U?$InterfaceList@UIImmersiveShellHookNotification@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18017BDC0 (-QueryInterface@-$RuntimeClass@U-$InterfaceList@VCImmersiveShellComponentWithSite@@_ea_18017BDC0.c)
 *     ??$MakeAndInitialize@VCAccessibilityDock@@UIUnknown@@@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x18017BF14 (--$MakeAndInitialize@VCAccessibilityDock@@UIUnknown@@@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@.c)
 * Callees:
 *     InlineIsEqualGUID @ 0x18009E780 (InlineIsEqualGUID.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Microsoft::WRL::Details::RuntimeClassBaseT<2>::AsIID<Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CImmersiveShellComponentWithSite,Microsoft::WRL::Details::InterfaceList<IImmersiveLayoutClient,Microsoft::WRL::Details::InterfaceList<IImmersiveMonitorNotification,Microsoft::WRL::Details::InterfaceList<IAccessibilityDockingServiceInternal,Microsoft::WRL::Details::InterfaceList<IImmersiveShellHookNotification,Microsoft::WRL::Details::Nil>>>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>>(
        __int64 a1,
        __int64 a2,
        _QWORD *a3)
{
  const GUID *v3; // rcx
  _QWORD *v4; // r8
  const GUID *v5; // r9
  __int64 v6; // r10
  const GUID *v7; // rcx
  __int64 v8; // r11
  __int64 v9; // r11
  int v10; // ebx
  const GUID *v11; // rcx
  __int64 v12; // r10
  const GUID *v13; // rcx
  __int64 v14; // r10
  const GUID *v15; // rcx
  __int64 v16; // r10

  *a3 = 0LL;
  if ( *(_DWORD *)a2
    || *(_DWORD *)(a2 + 4) != *(_DWORD *)&GUID_00000000_0000_0000_c000_000000000046.Data2
    || *(_DWORD *)(a2 + 8) != *(_DWORD *)GUID_00000000_0000_0000_c000_000000000046.Data4
    || *(_DWORD *)(a2 + 12) != *(_DWORD *)&GUID_00000000_0000_0000_c000_000000000046.Data4[4] )
  {
    if ( InlineIsEqualGUID((const GUID *)a2, &GUID_fc4801a3_2ba9_11cf_a229_00aa003d7352) )
    {
      *v4 = v6;
    }
    else if ( InlineIsEqualGUID(v3, &GUID_e67ad469_a445_4371_82a5_7a5cefa85fc4) )
    {
      *v4 = v8;
    }
    else
    {
      if ( !InlineIsEqualGUID(v7, &GUID_6d5140c1_7436_11ce_8034_00aa006009fa) )
      {
        v10 = -2147467262;
        goto LABEL_6;
      }
      *v4 = v9 + 8;
    }
    v10 = 0;
LABEL_6:
    if ( v10 >= 0 )
      goto LABEL_14;
    if ( InlineIsEqualGUID(v5, &GUID_05088755_ef51_4684_8f7c_b07c8d5d5f39) )
    {
      *v4 = v12;
      v10 = 0;
      goto LABEL_14;
    }
    if ( InlineIsEqualGUID(v11, &GUID_940c223d_5bdc_49db_968c_e4f3ef9b9270)
      || InlineIsEqualGUID(v13, &GUID_6d2586fd_5559_4747_9a8f_28031d259eca) )
    {
      *v4 = v14;
    }
    else
    {
      if ( !InlineIsEqualGUID(v15, &GUID_4b25b8ee_6129_45e4_b527_f376f89c9c8c) )
      {
        v10 = -2147467262;
        goto LABEL_12;
      }
      *v4 = v16 + 8;
    }
    v10 = 0;
LABEL_12:
    if ( v10 < 0 )
      return (unsigned int)v10;
LABEL_14:
    (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*v4 + 8LL))(*v4);
    return (unsigned int)v10;
  }
  *a3 = a1;
  (*(void (__fastcall **)(__int64, __int64, _QWORD *, __int64))(*(_QWORD *)a1 + 8LL))(a1, a2, a3, a2);
  return 0LL;
}
