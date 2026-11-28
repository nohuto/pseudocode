/*
 * XREFs of ?PublishPrivilegedOperations@?$PrivilegedOperationsServiceBase@VCPrivilegedTabletModeOperations@@VCPrivilegedSizeConstraintsOperations@@VPrivilegedWindowOwnershipOperations@@VPrivilegedHotkeyOperations@@@@IEAAJPEAUIPrivilegedOperationsConsumer@@AEBU_GUID@@@Z @ 0x1800D0240
 * Callers:
 *     ?PublishPrivilegedOperations@?$PrivilegedOperationsServiceBase@VCPrivilegedForegroundOperations@@VCPrivilegedTabletModeOperations@@VCPrivilegedSizeConstraintsOperations@@VPrivilegedWindowOwnershipOperations@@VPrivilegedHotkeyOperations@@@@IEAAJPEAUIPrivilegedOperationsConsumer@@AEBU_GUID@@@Z @ 0x1800D0BF0 (-PublishPrivilegedOperations@-$PrivilegedOperationsServiceBase@VCPrivilegedForegroundOperations@.c)
 * Callees:
 *     ?InitializePrivilegedOperations@CApplicationManager@@UEAAJAEBU_GUID@@PEAUIUnknown@@@Z @ 0x18007E1F0 (-InitializePrivilegedOperations@CApplicationManager@@UEAAJAEBU_GUID@@PEAUIUnknown@@@Z.c)
 *     ?InitializePrivilegedOperations@CApplicationViewManager@@UEAAJAEBU_GUID@@PEAUIUnknown@@@Z @ 0x1800887D0 (-InitializePrivilegedOperations@CApplicationViewManager@@UEAAJAEBU_GUID@@PEAUIUnknown@@@Z.c)
 *     ?InitializePrivilegedOperations@CDesktopPositioner@@UEAAJAEBU_GUID@@PEAUIUnknown@@@Z @ 0x1800ECB30 (-InitializePrivilegedOperations@CDesktopPositioner@@UEAAJAEBU_GUID@@PEAUIUnknown@@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InitializePrivilegedOperations@TabletModeController@@UEAAJAEBU_GUID@@PEAUIUnknown@@@Z @ 0x180107630 (-InitializePrivilegedOperations@TabletModeController@@UEAAJAEBU_GUID@@PEAUIUnknown@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall PrivilegedOperationsServiceBase<CPrivilegedTabletModeOperations,CPrivilegedSizeConstraintsOperations,PrivilegedWindowOwnershipOperations,PrivilegedHotkeyOperations>::PublishPrivilegedOperations(
        __int64 a1,
        BroadcastDVRComponent *a2,
        _QWORD *a3)
{
  __int64 v3; // rax
  struct IUnknown *v5; // r8
  __int64 (__fastcall *v6)(CDesktopPositioner *__hidden, const struct _GUID *, struct IUnknown *); // rax
  int v7; // eax
  unsigned int v8; // ebx
  int v9; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v3 = *a3 - *(_QWORD *)&GUID_b19132e0_037d_4a7e_ade3_b7ebde5310dd.Data1;
  if ( *a3 == *(_QWORD *)&GUID_b19132e0_037d_4a7e_ade3_b7ebde5310dd.Data1 )
    v3 = a3[1] - *(_QWORD *)GUID_b19132e0_037d_4a7e_ade3_b7ebde5310dd.Data4;
  if ( v3 )
    return PrivilegedOperationsServiceBase<CPrivilegedSizeConstraintsOperations,PrivilegedWindowOwnershipOperations,PrivilegedHotkeyOperations>::PublishPrivilegedOperations(
             a1,
             a2,
             a3);
  v5 = *(struct IUnknown **)(a1 + 32);
  v6 = *(__int64 (__fastcall **)(CDesktopPositioner *__hidden, const struct _GUID *, struct IUnknown *))(*(_QWORD *)a2 + 24LL);
  if ( v6 == CDesktopPositioner::InitializePrivilegedOperations )
  {
    v7 = CDesktopPositioner::InitializePrivilegedOperations(a2, &GUID_b19132e0_037d_4a7e_ade3_b7ebde5310dd, v5);
  }
  else if ( v6 == CApplicationViewManager::InitializePrivilegedOperations )
  {
    v7 = CApplicationViewManager::InitializePrivilegedOperations(a2, &GUID_b19132e0_037d_4a7e_ade3_b7ebde5310dd, v5);
  }
  else if ( v6 == TabletModeController::InitializePrivilegedOperations )
  {
    v7 = TabletModeController::InitializePrivilegedOperations(a2, &GUID_b19132e0_037d_4a7e_ade3_b7ebde5310dd, v5);
  }
  else if ( v6 == CApplicationManager::InitializePrivilegedOperations )
  {
    v7 = CApplicationManager::InitializePrivilegedOperations(a2, &GUID_b19132e0_037d_4a7e_ade3_b7ebde5310dd, v5);
  }
  else
  {
    v7 = v6(a2, &GUID_b19132e0_037d_4a7e_ade3_b7ebde5310dd, v5);
  }
  v8 = v7;
  if ( v7 < 0 )
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x252,
      (unsigned int)"shell\\twinui\\privilegedoperations\\lib\\privilegedoperations.cpp",
      (const char *)(unsigned int)v7,
      v9);
  return v8;
}
