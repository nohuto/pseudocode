/*
 * XREFs of ?QueryInterface@CAppointmentsProviderReplaceAppointmentActivatedEventArgs@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801DC3A0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __fastcall CAppointmentsProviderReplaceAppointmentActivatedEventArgs::QueryInterface(
        __int64 a1,
        const struct _GUID *a2,
        void **a3)
{
  return CAppointmentsProviderReplaceAppointmentActivatedEventArgs::QueryInterface(
           (CAppointmentsProviderReplaceAppointmentActivatedEventArgs *)(a1 - 32),
           a2,
           a3);
}
