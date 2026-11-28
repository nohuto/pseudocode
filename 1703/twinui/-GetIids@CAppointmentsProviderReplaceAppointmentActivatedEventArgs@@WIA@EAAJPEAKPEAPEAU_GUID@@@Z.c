/*
 * XREFs of ?GetIids@CAppointmentsProviderReplaceAppointmentActivatedEventArgs@@WIA@EAAJPEAKPEAPEAU_GUID@@@Z @ 0x180129E60
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CAppointmentsProviderReplaceAppointmentActivatedEventArgs::GetIids(
        __int64 a1,
        unsigned int *a2,
        _GUID **a3)
{
  return Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CActivatedEventArgsBase,Microsoft::WRL::Details::InterfaceList<Windows::ApplicationModel::Activation::IAppointmentsProviderActivatedEventArgs,Microsoft::WRL::Details::InterfaceList<Windows::ApplicationModel::Activation::IAppointmentsProviderReplaceAppointmentActivatedEventArgs,Microsoft::WRL::Details::Nil>>>,Microsoft::WRL::RuntimeClassFlags<3>,1,1,0>::GetIids(
           (CAppointmentsProviderReplaceAppointmentActivatedEventArgs *)(a1 - 128),
           a2,
           a3);
}
