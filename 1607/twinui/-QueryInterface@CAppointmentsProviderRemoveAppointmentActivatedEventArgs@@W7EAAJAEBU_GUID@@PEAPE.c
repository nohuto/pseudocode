/*
 * XREFs of ?QueryInterface@CAppointmentsProviderRemoveAppointmentActivatedEventArgs@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801DC2F0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __fastcall CAppointmentsProviderRemoveAppointmentActivatedEventArgs::QueryInterface(
        __int64 a1,
        const struct _GUID *a2,
        void **a3)
{
  return CAppointmentsProviderRemoveAppointmentActivatedEventArgs::QueryInterface(
           (CAppointmentsProviderRemoveAppointmentActivatedEventArgs *)(a1 - 8),
           a2,
           a3);
}
