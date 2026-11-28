/*
 * XREFs of ?PublishPrivilegedOperations@?$PrivilegedOperationsServiceBase@VPrivilegedHotkeyOperations@@@@IEAAJPEAUIPrivilegedOperationsConsumer@@AEBU_GUID@@@Z @ 0x1800CE968
 * Callers:
 *     ?PublishPrivilegedOperations@?$PrivilegedOperationsServiceBase@VPrivilegedWindowOwnershipOperations@@VPrivilegedHotkeyOperations@@@@IEAAJPEAUIPrivilegedOperationsConsumer@@AEBU_GUID@@@Z @ 0x1800CFD70 (-PublishPrivilegedOperations@-$PrivilegedOperationsServiceBase@VPrivilegedWindowOwnershipOperati.c)
 * Callees:
 *     ?InitializePrivilegedOperations@BroadcastDVRComponent@@UEAAJAEBU_GUID@@PEAUIUnknown@@@Z @ 0x180091440 (-InitializePrivilegedOperations@BroadcastDVRComponent@@UEAAJAEBU_GUID@@PEAUIUnknown@@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall PrivilegedOperationsServiceBase<PrivilegedHotkeyOperations>::PublishPrivilegedOperations(
        __int64 a1,
        BroadcastDVRComponent *a2,
        _QWORD *a3)
{
  __int64 v3; // rax
  unsigned int v4; // ebx
  __int64 v5; // rdx
  struct IUnknown *v6; // r8
  __int64 (__fastcall *v7)(BroadcastDVRComponent *, const struct _GUID *, struct IUnknown *); // rax
  int v8; // eax
  int v10; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v3 = *a3 - *(_QWORD *)&GUID_a993a76e_0909_48bb_b0e9_4d8236263896.Data1;
  if ( *a3 == *(_QWORD *)&GUID_a993a76e_0909_48bb_b0e9_4d8236263896.Data1 )
    v3 = a3[1] - *(_QWORD *)GUID_a993a76e_0909_48bb_b0e9_4d8236263896.Data4;
  if ( v3 )
  {
    v4 = -2147467263;
    v5 = 550LL;
LABEL_5:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v5,
      (unsigned int)"shell\\twinui\\privilegedoperations\\lib\\privilegedoperations.cpp",
      (const char *)v4,
      v10);
    return v4;
  }
  v6 = *(struct IUnknown **)(a1 + 8);
  v7 = *(__int64 (__fastcall **)(BroadcastDVRComponent *, const struct _GUID *, struct IUnknown *))(*(_QWORD *)a2 + 24LL);
  if ( v7 == BroadcastDVRComponent::InitializePrivilegedOperations )
    v8 = BroadcastDVRComponent::InitializePrivilegedOperations(a2, &GUID_a993a76e_0909_48bb_b0e9_4d8236263896, v6);
  else
    v8 = v7(a2, &GUID_a993a76e_0909_48bb_b0e9_4d8236263896, v6);
  v4 = v8;
  if ( v8 < 0 )
  {
    v5 = 594LL;
    goto LABEL_5;
  }
  return v4;
}
