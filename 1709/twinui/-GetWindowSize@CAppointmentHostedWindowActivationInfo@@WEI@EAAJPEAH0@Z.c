/*
 * XREFs of ?GetWindowSize@CAppointmentHostedWindowActivationInfo@@WEI@EAAJPEAH0@Z @ 0x1800FEC10
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CAppointmentHostedWindowActivationInfo::GetWindowSize(__int64 a1, int *a2, int *a3)
{
  return CAppointmentHostedWindowActivationInfo::GetWindowSize(
           (Windows::ApplicationModel::Actions::CHostedFlyoutActivationInfoImpl *)(a1 - 72),
           a2,
           a3);
}
