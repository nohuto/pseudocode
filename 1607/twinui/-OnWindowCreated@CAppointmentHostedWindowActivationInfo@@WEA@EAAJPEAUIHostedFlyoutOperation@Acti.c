/*
 * XREFs of ?OnWindowCreated@CAppointmentHostedWindowActivationInfo@@WEA@EAAJPEAUIHostedFlyoutOperation@Actions@ApplicationModel@Windows@@@Z @ 0x1801DBE30
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CAppointmentHostedWindowActivationInfo::OnWindowCreated(
        __int64 a1,
        struct Windows::ApplicationModel::Actions::IHostedFlyoutOperation *a2)
{
  return CAppointmentHostedWindowActivationInfo::OnWindowCreated(
           (CAppointmentHostedWindowActivationInfo *)(a1 - 64),
           a2);
}
