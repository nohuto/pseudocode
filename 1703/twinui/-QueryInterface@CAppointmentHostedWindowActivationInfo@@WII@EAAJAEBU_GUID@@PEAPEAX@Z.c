/*
 * XREFs of ?QueryInterface@CAppointmentHostedWindowActivationInfo@@WII@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18012A580
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CAppointmentHostedWindowActivationInfo::QueryInterface(__int64 a1, const _GUID *a2, void **a3)
{
  return CAppointmentHostedWindowActivationInfo::QueryInterface(
           (CAppointmentHostedWindowActivationInfo *)(a1 - 136),
           a2,
           a3);
}
