/*
 * XREFs of ?GetIids@CAppointmentsProviderReplaceAppointmentActivatedEventArgs@@WJA@EAAJPEAKPEAPEAU_GUID@@@Z @ 0x1800FE910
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
  return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,CActivatedEventArgsBase,Windows::ApplicationModel::Activation::IAppointmentsProviderActivatedEventArgs,Windows::ApplicationModel::Activation::IAppointmentsProviderReplaceAppointmentActivatedEventArgs>::GetIids(
           (CAppointmentsProviderReplaceAppointmentActivatedEventArgs *)(a1 - 144),
           a2,
           a3);
}
