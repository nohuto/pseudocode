/*
 * XREFs of ?QueryInterface@?$RuntimeClass@U?$InterfaceList@VViewEventArgsBase@@U?$InterfaceList@UIViewPropertyChangedArgs@ViewManagerInterop@Desktop@Shell@Internal@Windows@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$00@34@$00$00$0A@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801565B0
 * Callers:
 *     ?_HandleViewEvent@CApplicationManager@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Desktop@Shell@Internal@Windows@@PEAUIViewEventArgs@34567@@Z @ 0x180079D40 (-_HandleViewEvent@CApplicationManager@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Desktop@Shell@In.c)
 *     ?QueryInterface@?$RuntimeClass@U?$InterfaceList@VViewEventArgsBase@@U?$InterfaceList@UIViewPropertyChangedArgs@ViewManagerInterop@Desktop@Shell@Internal@Windows@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$00@34@$00$00$0A@@Details@WRL@Microsoft@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801ED260 (-QueryInterface@-$RuntimeClass@U-$InterfaceList@VViewEventArgsBase@@U-$InterfaceLis_ea_1801ED260.c)
 *     ?QueryInterface@?$RuntimeClass@U?$InterfaceList@VViewEventArgsBase@@U?$InterfaceList@UIViewPropertyChangedArgs@ViewManagerInterop@Desktop@Shell@Internal@Windows@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$00@34@$00$00$0A@@Details@WRL@Microsoft@@WDA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801ED270 (-QueryInterface@-$RuntimeClass@U-$InterfaceList@VViewEventArgsBase@@U-$InterfaceLis_ea_1801ED270.c)
 *     ?QueryInterface@?$RuntimeClass@U?$InterfaceList@VViewEventArgsBase@@U?$InterfaceList@UIViewPropertyChangedArgs@ViewManagerInterop@Desktop@Shell@Internal@Windows@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$00@34@$00$00$0A@@Details@WRL@Microsoft@@WDI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801ED280 (-QueryInterface@-$RuntimeClass@U-$InterfaceList@VViewEventArgsBase@@U-$InterfaceLis_ea_1801ED280.c)
 * Callees:
 *     ?AddRef@CPlayToTarget@@UEAAKXZ @ 0x18003CCD0 (-AddRef@CPlayToTarget@@UEAAKXZ.c)
 *     InlineIsEqualGUID @ 0x18009E780 (InlineIsEqualGUID.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<ViewEventArgsBase,Microsoft::WRL::Details::InterfaceList<Windows::Internal::Shell::Desktop::ViewManagerInterop::IViewPropertyChangedArgs,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<1>,1,1,0>::QueryInterface(
        __int64 a1,
        const GUID *a2,
        _QWORD *a3)
{
  const GUID *v3; // rcx
  _QWORD *v4; // r8
  __int64 v5; // r10
  const GUID *v6; // rcx
  const GUID *v7; // rcx
  CPlayToTarget **v8; // r8
  CPlayToTarget *v9; // r10
  _DWORD *v10; // r9
  __int64 v11; // r10
  CPlayToTarget *v12; // r11
  int v13; // ebx
  __int64 v14; // r10
  void (*v15)(void); // rax

  *a3 = 0LL;
  if ( InlineIsEqualGUID(a2, &GUID_00000000_0000_0000_c000_000000000046)
    || InlineIsEqualGUID(v3, &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90) )
  {
    *v4 = v5;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 8LL))(v5);
    return 0;
  }
  if ( InlineIsEqualGUID(v6, &GUID_2264bb27_5b68_43b7_b279_806033c02882) )
  {
    *v8 = v9;
    goto LABEL_12;
  }
  if ( InlineIsEqualGUID(v7, &GUID_94ea2b94_e9cc_49e0_c0ff_ee64ca8f5b90)
    || *v10 == 3
    && v10[1] == *(_DWORD *)&GUID_00000003_0000_0000_c000_000000000046.Data2
    && v10[2] == *(_DWORD *)GUID_00000003_0000_0000_c000_000000000046.Data4
    && v10[3] == *(_DWORD *)&GUID_00000003_0000_0000_c000_000000000046.Data4[4] )
  {
    *v8 = v12;
    v13 = 0;
  }
  else
  {
    v13 = -2147467262;
  }
  if ( v13 >= 0 )
    goto LABEL_14;
  v14 = v11 + 48;
  if ( *v10 != 56
    || v10[1] != *(_DWORD *)&GUID_00000038_0000_0000_c000_000000000046.Data2
    || v10[2] != *(_DWORD *)GUID_00000038_0000_0000_c000_000000000046.Data4
    || v10[3] != *(_DWORD *)&GUID_00000038_0000_0000_c000_000000000046.Data4[4] )
  {
    if ( *v10 != -1296699098
      || v10[1] != *(_DWORD *)&GUID_b2b5f126_4631_4052_abd8_65fa4e417efa.Data2
      || v10[2] != *(_DWORD *)GUID_b2b5f126_4631_4052_abd8_65fa4e417efa.Data4
      || v10[3] != *(_DWORD *)&GUID_b2b5f126_4631_4052_abd8_65fa4e417efa.Data4[4] )
    {
      v13 = -2147467262;
      goto LABEL_13;
    }
    *v8 = (CPlayToTarget *)(v14 + 8);
LABEL_12:
    v13 = 0;
LABEL_13:
    if ( v13 < 0 )
      return (unsigned int)v13;
    goto LABEL_14;
  }
  *v8 = (CPlayToTarget *)v14;
  v13 = 0;
LABEL_14:
  v15 = *(void (**)(void))(*(_QWORD *)*v8 + 8LL);
  if ( (char *)v15 == (char *)CPlayToTarget::AddRef )
    CPlayToTarget::AddRef(*v8);
  else
    v15();
  return (unsigned int)v13;
}
