/*
 * XREFs of ?InitializePrivilegedOperations@DialogManager@@UEAAJAEBU_GUID@@PEAUIUnknown@@@Z @ 0x1800B44F0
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
  return InitializePrivilegedOperationsHelper<Microsoft::WRL::ComPtr<IPrivilegedWindowOwnershipOperations>,>(
           interfaceId,
           privilegedOperations,
           (Microsoft::WRL::ComPtr<IPrivilegedWindowOwnershipOperations> *)&this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IServiceProvider,Microsoft::WRL::Details::Nil>,1,0>);
}
