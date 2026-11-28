/*
 * XREFs of ?InitializePrivilegedOperations@DialogManager@@UEAAJAEBU_GUID@@PEAUIUnknown@@@Z @ 0x18006BA50
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall DialogManager::InitializePrivilegedOperations(
        DialogManager *this,
        const _GUID *interfaceId,
        IUnknown *privilegedOperations)
{
  return InitializePrivilegedOperationsHelper<Microsoft::WRL::ComPtr<IPrivilegedWindowOwnershipOperations>,Microsoft::WRL::ComPtr<IPrivilegedForegroundOperations>>(
           interfaceId,
           privilegedOperations,
           (Microsoft::WRL::ComPtr<IPrivilegedWindowOwnershipOperations> *)&this->_rgPublish,
           (Microsoft::WRL::ComPtr<IPrivilegedForegroundOperations> *)&this->_rgPublish._celem);
}
