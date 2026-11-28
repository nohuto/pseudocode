/*
 * XREFs of ?PublishPrivilegedOperations@?$PrivilegedOperationsServiceBase@VCPrivilegedPresentationOperations@@VCPrivilegedNotificationOperations@@VCPrivilegedArrangementOperations@@VCPrivilegedForegroundOperations@@VCPrivilegedTabletModeOperations@@VCPrivilegedSizeConstraintsOperations@@VPrivilegedWindowOwnershipOperations@@VPrivilegedHotkeyOperations@@@@IEAAJPEAUIPrivilegedOperationsConsumer@@AEBU_GUID@@@Z @ 0x1800D09E8
 * Callers:
 *     ?PublishPrivilegedOperations@?$PrivilegedOperationsServiceBase@VCPrivilegedDesktopOperations@@VCPrivilegedPresentationOperations@@VCPrivilegedNotificationOperations@@VCPrivilegedArrangementOperations@@VCPrivilegedForegroundOperations@@VCPrivilegedTabletModeOperations@@VCPrivilegedSizeConstraintsOperations@@VPrivilegedWindowOwnershipOperations@@VPrivilegedHotkeyOperations@@@@IEAAJPEAUIPrivilegedOperationsConsumer@@AEBU_GUID@@@Z @ 0x1800D0AB8 (-PublishPrivilegedOperations@-$PrivilegedOperationsServiceBase@VCPrivilegedDesktopOperations@@VC.c)
 * Callees:
 *     ?InitializePrivilegedOperations@CApplicationManager@@UEAAJAEBU_GUID@@PEAUIUnknown@@@Z @ 0x18007E1F0 (-InitializePrivilegedOperations@CApplicationManager@@UEAAJAEBU_GUID@@PEAUIUnknown@@@Z.c)
 *     ?InitializePrivilegedOperations@NotesManager@@EEAAJAEBU_GUID@@PEAUIUnknown@@@Z @ 0x1800CF3D0 (-InitializePrivilegedOperations@NotesManager@@EEAAJAEBU_GUID@@PEAUIUnknown@@@Z.c)
 *     ?InitializePrivilegedOperations@RemoteAppBrokerFactory@@UEAAJAEBU_GUID@@PEAUIUnknown@@@Z @ 0x1800CF7D0 (-InitializePrivilegedOperations@RemoteAppBrokerFactory@@UEAAJAEBU_GUID@@PEAUIUnknown@@@Z.c)
 *     ?InitializePrivilegedOperations@TabletModePositionerManager@@UEAAJAEBU_GUID@@PEAUIUnknown@@@Z @ 0x1800CF9B0 (-InitializePrivilegedOperations@TabletModePositionerManager@@UEAAJAEBU_GUID@@PEAUIUnknown@@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InitializePrivilegedOperations@ViewEventDispatcher@@UEAAJAEBU_GUID@@PEAUIUnknown@@@Z @ 0x180120680 (-InitializePrivilegedOperations@ViewEventDispatcher@@UEAAJAEBU_GUID@@PEAUIUnknown@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall PrivilegedOperationsServiceBase<CPrivilegedPresentationOperations,CPrivilegedNotificationOperations,CPrivilegedArrangementOperations,CPrivilegedForegroundOperations,CPrivilegedTabletModeOperations,CPrivilegedSizeConstraintsOperations,PrivilegedWindowOwnershipOperations,PrivilegedHotkeyOperations>::PublishPrivilegedOperations(
        __int64 a1,
        CApplicationViewManager *a2,
        _QWORD *a3)
{
  __int64 v3; // rax
  struct IUnknown *v5; // r8
  __int64 (__fastcall *v6)(CApplicationManager *, const struct _GUID *, struct IUnknown *); // rax
  int v7; // eax
  unsigned int v8; // ebx
  int v9; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v3 = *a3 - *(_QWORD *)&GUID_bd9a9815_6ff9_450a_b781_ae845cf9648f.Data1;
  if ( *a3 == *(_QWORD *)&GUID_bd9a9815_6ff9_450a_b781_ae845cf9648f.Data1 )
    v3 = a3[1] - *(_QWORD *)GUID_bd9a9815_6ff9_450a_b781_ae845cf9648f.Data4;
  if ( v3 )
    return PrivilegedOperationsServiceBase<CPrivilegedNotificationOperations,CPrivilegedArrangementOperations,CPrivilegedForegroundOperations,CPrivilegedTabletModeOperations,CPrivilegedSizeConstraintsOperations,PrivilegedWindowOwnershipOperations,PrivilegedHotkeyOperations>::PublishPrivilegedOperations(
             a1,
             a2,
             a3);
  v5 = *(struct IUnknown **)(a1 + 64);
  v6 = *(__int64 (__fastcall **)(CApplicationManager *, const struct _GUID *, struct IUnknown *))(*(_QWORD *)a2 + 24LL);
  if ( v6 == RemoteAppBrokerFactory::InitializePrivilegedOperations )
  {
    v7 = RemoteAppBrokerFactory::InitializePrivilegedOperations(a2, &GUID_bd9a9815_6ff9_450a_b781_ae845cf9648f, v5);
  }
  else if ( v6 == ViewEventDispatcher::InitializePrivilegedOperations )
  {
    v7 = ViewEventDispatcher::InitializePrivilegedOperations(a2, &GUID_bd9a9815_6ff9_450a_b781_ae845cf9648f, v5);
  }
  else if ( v6 == NotesManager::InitializePrivilegedOperations )
  {
    v7 = NotesManager::InitializePrivilegedOperations(a2, &GUID_bd9a9815_6ff9_450a_b781_ae845cf9648f, v5);
  }
  else if ( v6 == TabletModePositionerManager::InitializePrivilegedOperations )
  {
    v7 = TabletModePositionerManager::InitializePrivilegedOperations(a2, &GUID_bd9a9815_6ff9_450a_b781_ae845cf9648f, v5);
  }
  else if ( v6 == CApplicationManager::InitializePrivilegedOperations )
  {
    v7 = CApplicationManager::InitializePrivilegedOperations(a2, &GUID_bd9a9815_6ff9_450a_b781_ae845cf9648f, v5);
  }
  else
  {
    v7 = v6(a2, &GUID_bd9a9815_6ff9_450a_b781_ae845cf9648f, v5);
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
