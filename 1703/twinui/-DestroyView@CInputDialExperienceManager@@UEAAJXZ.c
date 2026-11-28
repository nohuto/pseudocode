/*
 * XREFs of ?DestroyView@CInputDialExperienceManager@@UEAAJXZ @ 0x180184060
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CInputDialExperienceManager::DestroyView(
        CInputDialExperienceManager *this,
        CSingleViewShellExperience::HideOptions a2)
{
  return CSingleViewShellExperience::DestroyView(
           (CSingleViewShellExperience *)&this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,Microsoft::WRL::Details::InterfaceList<Windows::Foundation::IClosable,Microsoft::WRL::Details::InterfaceList<InputDial::IInputDialDeviceCallback,Microsoft::WRL::Details::InterfaceList<IInputHostLayoutChanges,Microsoft::WRL::Details::InterfaceList<IImmersiveSessionIdleNotification,Microsoft::WRL::Details::InterfaceList<IImmersiveShellHookNotification,Microsoft::WRL::Details::InterfaceList<IImmersiveWindowMessageNotification,Microsoft::WRL::Details::Nil> > > > > >,1,0>,
           a2);
}
