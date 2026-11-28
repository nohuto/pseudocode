/*
 * XREFs of ?GetWindowSize@CAppointmentHostedWindowActivationInfo@@WEA@EAAJPEAH0@Z @ 0x1801DBE00
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CAppointmentHostedWindowActivationInfo::GetWindowSize(__int64 a1, int *a2, int *a3)
{
  return CAppointmentHostedWindowActivationInfo::GetWindowSize(
           (CAppointmentHostedWindowActivationInfo *)(a1 - 64),
           a2,
           a3);
}
