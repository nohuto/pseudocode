/*
 * XREFs of ?QueryInterface@?$RuntimeClass@U?$InterfaceList@VViewEventArgsBase@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$00@34@$00$00$0A@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180156880
 * Callers:
 *     ?QueryInterface@?$RuntimeClass@U?$InterfaceList@VViewEventArgsBase@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$00@34@$00$00$0A@@Details@WRL@Microsoft@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801ED290 (-QueryInterface@-$RuntimeClass@U-$InterfaceList@VViewEventArgsBase@@VNil@Details@WR_ea_1801ED290.c)
 *     ?QueryInterface@?$RuntimeClass@U?$InterfaceList@VViewEventArgsBase@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$00@34@$00$00$0A@@Details@WRL@Microsoft@@WDA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801ED2A0 (-QueryInterface@-$RuntimeClass@U-$InterfaceList@VViewEventArgsBase@@VNil@Details@WR_ea_1801ED2A0.c)
 * Callees:
 *     InlineIsEqualGUID @ 0x18009E780 (InlineIsEqualGUID.c)
 *     ?AddRef@?$RuntimeClass@U?$InterfaceList@VViewEventArgsBase@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$00@34@$00$00$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800DF240 (-AddRef@-$RuntimeClass@U-$InterfaceList@VViewEventArgsBase@@VNil@Details@WRL@Microsoft@@@Details.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<ViewEventArgsBase,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<1>,1,1,0>::QueryInterface(
        __int64 a1,
        const GUID *a2,
        _QWORD *a3)
{
  const GUID *v3; // rcx
  _QWORD *v4; // r8
  __int64 v5; // r10
  const GUID *v6; // rcx
  const GUID *v7; // rcx
  __int64 *v8; // r8
  __int64 v9; // r10
  _DWORD *v10; // r9
  __int64 v11; // r10
  __int64 v12; // r11
  int v13; // ebx
  void (*v14)(void); // rax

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
    v13 = 0;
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
    goto LABEL_8;
  if ( *v10 != 56
    || v10[1] != *(_DWORD *)&GUID_00000038_0000_0000_c000_000000000046.Data2
    || v10[2] != *(_DWORD *)GUID_00000038_0000_0000_c000_000000000046.Data4
    || v10[3] != *(_DWORD *)&GUID_00000038_0000_0000_c000_000000000046.Data4[4] )
  {
    v13 = -2147467262;
LABEL_12:
    if ( v13 < 0 )
      return (unsigned int)v13;
    goto LABEL_8;
  }
  v13 = 0;
  *v8 = v11 + 48;
LABEL_8:
  v14 = *(void (**)(void))(*(_QWORD *)*v8 + 8LL);
  if ( (char *)v14 == (char *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<ViewEventArgsBase,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<1>,1,1,0>::AddRef )
    Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<ViewEventArgsBase,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<1>,1,1,0>::AddRef(*v8);
  else
    v14();
  return (unsigned int)v13;
}
