/*
 * XREFs of ?QueryInterface@CAppointmentsProviderAddAppointmentActivatedEventArgs@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801DC280
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __fastcall CAppointmentsProviderAddAppointmentActivatedEventArgs::QueryInterface(
        __int64 a1,
        const struct _GUID *a2,
        void **a3)
{
  return CAppointmentsProviderAddAppointmentActivatedEventArgs::QueryInterface(
           (CAppointmentsProviderAddAppointmentActivatedEventArgs *)(a1 - 16),
           a2,
           a3);
}
