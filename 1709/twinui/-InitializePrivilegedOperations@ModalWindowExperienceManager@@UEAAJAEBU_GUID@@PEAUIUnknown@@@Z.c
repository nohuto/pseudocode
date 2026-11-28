/*
 * XREFs of ?InitializePrivilegedOperations@ModalWindowExperienceManager@@UEAAJAEBU_GUID@@PEAUIUnknown@@@Z @ 0x18006B2B0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall ModalWindowExperienceManager::InitializePrivilegedOperations(
        ModalWindowExperienceManager *this,
        const _GUID *interfaceId,
        IUnknown *privilegedOperations)
{
  return InitializePrivilegedOperationsHelper<Microsoft::WRL::ComPtr<IPrivilegedWindowOwnershipOperations>,Microsoft::WRL::ComPtr<IPrivilegedForegroundOperations>>(
           interfaceId,
           privilegedOperations,
           (Microsoft::WRL::ComPtr<IPrivilegedWindowOwnershipOperations> *)&this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,IImmersiveSessionIdleNotification,Windows::Shell::ModalExperienceHelpers::IDesktopModalExperiencePreparation,IHolographicViewTransitionNotification,Microsoft::WRL::FtmBase>,
           (Microsoft::WRL::ComPtr<IPrivilegedForegroundOperations> *)&this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,Windows::Shell::ModalExperienceHelpers::IDesktopModalExperiencePreparation,IHolographicViewTransitionNotification,Microsoft::WRL::FtmBase>);
}
