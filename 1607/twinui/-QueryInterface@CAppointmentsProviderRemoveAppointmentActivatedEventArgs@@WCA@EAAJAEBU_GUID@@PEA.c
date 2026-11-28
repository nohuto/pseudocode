/*
 * XREFs of ?QueryInterface@CAppointmentsProviderRemoveAppointmentActivatedEventArgs@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801DC320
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
           (CAppointmentsProviderRemoveAppointmentActivatedEventArgs *)(a1 - 32),
           a2,
           a3);
}
