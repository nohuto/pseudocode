/*
 * XREFs of ?QueryInterface@CTrayBatteryFlyoutExperienceManager@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18012FF30
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CTrayBatteryFlyoutExperienceManager::QueryInterface(__int64 a1, const _GUID *a2, void **a3)
{
  return Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Windows::Internal::Shell::Experience::ITrayBatteryFlyoutExperienceManager,Microsoft::WRL::Details::InterfaceList<Windows::Foundation::IClosable,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<3>,1,1,0>::QueryInterface(
           (CTrayBatteryFlyoutExperienceManager *)(a1 - 8),
           a2,
           a3);
}
