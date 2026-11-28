/*
 * XREFs of ?QueryInterface@CAppointmentHostedWindowActivationInfo@@WDA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18012A520
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CAppointmentHostedWindowActivationInfo::QueryInterface(__int64 a1, const _GUID *a2, void **a3)
{
  return CAppointmentHostedWindowActivationInfo::QueryInterface(
           (CAppointmentHostedWindowActivationInfo *)(a1 - 48),
           a2,
           a3);
}
