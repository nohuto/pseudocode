/*
 * XREFs of ?InitializePrivilegedOperations@ModalWindowExperienceManager@@UEAAJAEBU_GUID@@PEAUIUnknown@@@Z @ 0x1800D0F60
 * Callers:
 *     ?PublishPrivilegedOperations@?$PrivilegedOperationsServiceBase@VPrivilegedWindowOwnershipOperations@@VPrivilegedHotkeyOperations@@@@IEAAJPEAUIPrivilegedOperationsConsumer@@AEBU_GUID@@@Z @ 0x1800CFD70 (-PublishPrivilegedOperations@-$PrivilegedOperationsServiceBase@VPrivilegedWindowOwnershipOperati.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall ModalWindowExperienceManager::InitializePrivilegedOperations(
        ModalWindowExperienceManager *this,
        struct _GUID *a2,
        __int64 (__fastcall ***a3)(__int64 a1, const GUID *a2, __int64 *a3))
{
  return InitializePrivilegedOperationsHelper<Microsoft::WRL::ComPtr<IPrivilegedWindowOwnershipOperations>,>(
           a2,
           a3,
           (__int64 *)this + 14);
}
