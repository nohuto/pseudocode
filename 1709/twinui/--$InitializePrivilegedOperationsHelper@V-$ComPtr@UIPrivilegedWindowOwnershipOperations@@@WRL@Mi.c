/*
 * XREFs of ??$InitializePrivilegedOperationsHelper@V?$ComPtr@UIPrivilegedWindowOwnershipOperations@@@WRL@Microsoft@@V?$ComPtr@UIPrivilegedForegroundOperations@@@23@@@YAJAEBU_GUID@@PEAUIUnknown@@AEAV?$ComPtr@UIPrivilegedWindowOwnershipOperations@@@WRL@Microsoft@@AEAV?$ComPtr@UIPrivilegedForegroundOperations@@@34@@Z @ 0x18006BBC8
 * Callers:
 *     ?InitializePrivilegedOperations@ModalWindowExperienceManager@@UEAAJAEBU_GUID@@PEAUIUnknown@@@Z @ 0x18006B2B0 (-InitializePrivilegedOperations@ModalWindowExperienceManager@@UEAAJAEBU_GUID@@PEAUIUnknown@@@Z.c)
 *     ?InitializePrivilegedOperations@DialogManager@@UEAAJAEBU_GUID@@PEAUIUnknown@@@Z @ 0x18006BA50 (-InitializePrivilegedOperations@DialogManager@@UEAAJAEBU_GUID@@PEAUIUnknown@@@Z.c)
 * Callees:
 *     ??$InitializePrivilegedOperationsHelper@V?$ComPtr@UIPrivilegedForegroundOperations@@@WRL@Microsoft@@$$V@@YAJAEBU_GUID@@PEAUIUnknown@@AEAV?$ComPtr@UIPrivilegedForegroundOperations@@@WRL@Microsoft@@@Z @ 0x18006BC30 (--$InitializePrivilegedOperationsHelper@V-$ComPtr@UIPrivilegedForegroundOperations@@@WRL@Microso.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

HRESULT __fastcall InitializePrivilegedOperationsHelper<Microsoft::WRL::ComPtr<IPrivilegedWindowOwnershipOperations>,Microsoft::WRL::ComPtr<IPrivilegedForegroundOperations>>(
        const _GUID *interfaceId,
        IUnknown *privilegedOperations,
        Microsoft::WRL::ComPtr<IPrivilegedWindowOwnershipOperations> *comPtr,
        Microsoft::WRL::ComPtr<IPrivilegedForegroundOperations> *<remainder_0>)
{
  __int64 v5; // rax
  IPrivilegedWindowOwnershipOperations *ptr; // rcx

  v5 = *(_QWORD *)&interfaceId->Data1 - *(_QWORD *)&GUID_9efec2ed_66f1_4d7a_95ee_b4bcac203727.Data1;
  if ( *(_QWORD *)&interfaceId->Data1 == *(_QWORD *)&GUID_9efec2ed_66f1_4d7a_95ee_b4bcac203727.Data1 )
    v5 = *(_QWORD *)interfaceId->Data4 - *(_QWORD *)GUID_9efec2ed_66f1_4d7a_95ee_b4bcac203727.Data4;
  if ( v5 )
    return InitializePrivilegedOperationsHelper<Microsoft::WRL::ComPtr<IPrivilegedForegroundOperations>,>(
             interfaceId,
             privilegedOperations,
             <remainder_0>);
  ptr = comPtr->ptr_;
  if ( comPtr->ptr_ )
  {
    comPtr->ptr_ = 0LL;
    ((void (__fastcall *)(IPrivilegedWindowOwnershipOperations *, IUnknown *, Microsoft::WRL::ComPtr<IPrivilegedWindowOwnershipOperations> *, Microsoft::WRL::ComPtr<IPrivilegedForegroundOperations> *))ptr->Release)(
      ptr,
      privilegedOperations,
      comPtr,
      <remainder_0>);
  }
  ((void (__fastcall *)(IUnknown *, GUID *, Microsoft::WRL::ComPtr<IPrivilegedWindowOwnershipOperations> *, Microsoft::WRL::ComPtr<IPrivilegedForegroundOperations> *))privilegedOperations->QueryInterface)(
    privilegedOperations,
    &GUID_9efec2ed_66f1_4d7a_95ee_b4bcac203727,
    comPtr,
    <remainder_0>);
  return 0;
}
