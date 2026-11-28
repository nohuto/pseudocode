/*
 * XREFs of ?QueryInterface@CAppointmentsProviderRemoveAppointmentActivatedEventArgs@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18012A610
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CAppointmentsProviderRemoveAppointmentActivatedEventArgs::QueryInterface(
        __int64 a1,
        const _GUID *a2,
        void **a3)
{
  return CAppointmentsProviderRemoveAppointmentActivatedEventArgs::QueryInterface(
           (CAppointmentsProviderRemoveAppointmentActivatedEventArgs *)(a1 - 8),
           a2,
           a3);
}
