/*
 * XREFs of ?QueryInterface@CSoftLandingExperienceManager@@WEA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180130490
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CSoftLandingExperienceManager::QueryInterface(__int64 a1, const _GUID *a2, void **a3)
{
  return Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IImmersiveRawInputMouseNotification,Microsoft::WRL::Details::InterfaceList<IImmersiveRawInputTouchNotification,Microsoft::WRL::Details::InterfaceList<IImmersiveRawInputPenNotification,Microsoft::WRL::Details::InterfaceList<IImmersiveRawInputKeyboardNotification,Microsoft::WRL::Details::InterfaceList<Windows::Internal::Shell::Experience::ISoftLandingExperienceManager,Microsoft::WRL::Details::InterfaceList<IImmersiveWindowMessageNotification,Microsoft::WRL::Details::InterfaceList<Windows::Foundation::IClosable,Microsoft::WRL::Details::Nil>>>>>>>,Microsoft::WRL::RuntimeClassFlags<3>,1,1,0>::QueryInterface(
           (CSoftLandingExperienceManager *)(a1 - 64),
           a2,
           a3);
}
