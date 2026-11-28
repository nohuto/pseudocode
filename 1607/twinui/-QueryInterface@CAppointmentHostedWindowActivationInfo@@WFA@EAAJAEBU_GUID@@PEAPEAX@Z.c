/*
 * XREFs of ?QueryInterface@CAppointmentHostedWindowActivationInfo@@WFA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801DC250
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __fastcall CAppointmentHostedWindowActivationInfo::QueryInterface(__int64 a1, const struct _GUID *a2, void **a3)
{
  return CAppointmentHostedWindowActivationInfo::QueryInterface(
           (CAppointmentHostedWindowActivationInfo *)(a1 - 80),
           a2,
           a3);
}
