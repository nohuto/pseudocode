/*
 * XREFs of ?GetIids@CAppointmentsProviderAddAppointmentActivatedEventArgs@@W7EAAJPEAKPEAPEAU_GUID@@@Z @ 0x1800FE860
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
  return CAppointmentsProviderAddAppointmentActivatedEventArgs::GetIids(
           (CAppointmentsProviderAddAppointmentActivatedEventArgs *)(a1 - 8),
           a2,
           a3);
}
