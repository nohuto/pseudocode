/*
 * XREFs of ?GetIids@CAppointmentsProviderAddAppointmentActivatedEventArgs@@WHI@EAAJPEAKPEAPEAU_GUID@@@Z @ 0x180129DF0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CAppointmentsProviderAddAppointmentActivatedEventArgs::GetIids(
        __int64 a1,
        unsigned int *a2,
        _GUID **a3)
{
  return Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CActivatedEventArgsBase,Microsoft::WRL::Details::InterfaceList<Windows::ApplicationModel::Activation::IAppointmentsProviderActivatedEventArgs,Microsoft::WRL::Details::InterfaceList<Windows::ApplicationModel::Activation::IAppointmentsProviderAddAppointmentActivatedEventArgs,Microsoft::WRL::Details::Nil>>>,Microsoft::WRL::RuntimeClassFlags<3>,1,1,0>::GetIids(
           (CAppointmentsProviderAddAppointmentActivatedEventArgs *)(a1 - 120),
           a2,
           a3);
}
