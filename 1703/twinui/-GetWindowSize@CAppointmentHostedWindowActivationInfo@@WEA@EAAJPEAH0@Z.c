/*
 * XREFs of ?GetWindowSize@CAppointmentHostedWindowActivationInfo@@WEA@EAAJPEAH0@Z @ 0x18012A100
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CAppointmentHostedWindowActivationInfo::GetWindowSize(__int64 a1, int *a2, int *a3)
{
  return CAppointmentHostedWindowActivationInfo::GetWindowSize(
           (Windows::ApplicationModel::Actions::CHostedFlyoutActivationInfoImpl *)(a1 - 64),
           a2,
           a3);
}
