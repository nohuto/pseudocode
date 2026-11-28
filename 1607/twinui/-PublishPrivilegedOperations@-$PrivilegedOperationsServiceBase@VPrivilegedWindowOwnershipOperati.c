/*
 * XREFs of ?PublishPrivilegedOperations@?$PrivilegedOperationsServiceBase@VPrivilegedWindowOwnershipOperations@@VPrivilegedHotkeyOperations@@@@IEAAJPEAUIPrivilegedOperationsConsumer@@AEBU_GUID@@@Z @ 0x1800CFD70
 * Callers:
 *     ?PublishPrivilegedOperations@?$PrivilegedOperationsServiceBase@VCPrivilegedSizeConstraintsOperations@@VPrivilegedWindowOwnershipOperations@@VPrivilegedHotkeyOperations@@@@IEAAJPEAUIPrivilegedOperationsConsumer@@AEBU_GUID@@@Z @ 0x1800CFF84 (-PublishPrivilegedOperations@-$PrivilegedOperationsServiceBase@VCPrivilegedSizeConstraintsOperat.c)
 * Callees:
 *     ?InitializePrivilegedOperations@DialogManager@@UEAAJAEBU_GUID@@PEAUIUnknown@@@Z @ 0x1800CEC80 (-InitializePrivilegedOperations@DialogManager@@UEAAJAEBU_GUID@@PEAUIUnknown@@@Z.c)
 *     ?InitializePrivilegedOperations@ModalWindowExperienceManager@@UEAAJAEBU_GUID@@PEAUIUnknown@@@Z @ 0x1800D0F60 (-InitializePrivilegedOperations@ModalWindowExperienceManager@@UEAAJAEBU_GUID@@PEAUIUnknown@@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InitializePrivilegedOperations@ViewEventDispatcher@@UEAAJAEBU_GUID@@PEAUIUnknown@@@Z @ 0x180120680 (-InitializePrivilegedOperations@ViewEventDispatcher@@UEAAJAEBU_GUID@@PEAUIUnknown@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall PrivilegedOperationsServiceBase<PrivilegedWindowOwnershipOperations,PrivilegedHotkeyOperations>::PublishPrivilegedOperations(
        __int64 a1,
        BroadcastDVRComponent *a2,
        _QWORD *a3)
{
  __int64 v3; // rax
  struct IUnknown *v5; // r8
  __int64 (__fastcall *v6)(DialogManager *, const struct _GUID *, struct IUnknown *); // rax
  int v7; // eax
  unsigned int v8; // ebx
  int v9; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v3 = *a3 - *(_QWORD *)&GUID_9efec2ed_66f1_4d7a_95ee_b4bcac203727.Data1;
  if ( *a3 == *(_QWORD *)&GUID_9efec2ed_66f1_4d7a_95ee_b4bcac203727.Data1 )
    v3 = a3[1] - *(_QWORD *)GUID_9efec2ed_66f1_4d7a_95ee_b4bcac203727.Data4;
  if ( v3 )
    return PrivilegedOperationsServiceBase<PrivilegedHotkeyOperations>::PublishPrivilegedOperations(a1, a2, a3);
  v5 = *(struct IUnknown **)(a1 + 16);
  v6 = *(__int64 (__fastcall **)(DialogManager *, const struct _GUID *, struct IUnknown *))(*(_QWORD *)a2 + 24LL);
  if ( v6 == ViewEventDispatcher::InitializePrivilegedOperations )
  {
    v7 = ViewEventDispatcher::InitializePrivilegedOperations(a2, &GUID_9efec2ed_66f1_4d7a_95ee_b4bcac203727, v5);
  }
  else if ( v6 == DialogManager::InitializePrivilegedOperations )
  {
    v7 = DialogManager::InitializePrivilegedOperations(a2, &GUID_9efec2ed_66f1_4d7a_95ee_b4bcac203727, v5);
  }
  else if ( v6 == ModalWindowExperienceManager::InitializePrivilegedOperations )
  {
    v7 = ModalWindowExperienceManager::InitializePrivilegedOperations(
           a2,
           &GUID_9efec2ed_66f1_4d7a_95ee_b4bcac203727,
           v5);
  }
  else
  {
    v7 = v6(a2, &GUID_9efec2ed_66f1_4d7a_95ee_b4bcac203727, v5);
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
