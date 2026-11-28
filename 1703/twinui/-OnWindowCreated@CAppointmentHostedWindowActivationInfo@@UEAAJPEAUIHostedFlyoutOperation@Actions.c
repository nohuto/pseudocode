/*
 * XREFs of ?OnWindowCreated@CAppointmentHostedWindowActivationInfo@@UEAAJPEAUIHostedFlyoutOperation@Actions@ApplicationModel@Windows@@@Z @ 0x1801ACF80
 * Callers:
 *     ?OnWindowCreated@CAppointmentHostedWindowActivationInfo@@WEA@EAAJPEAUIHostedFlyoutOperation@Actions@ApplicationModel@Windows@@@Z @ 0x18012A110 (-OnWindowCreated@CAppointmentHostedWindowActivationInfo@@WEA@EAAJPEAUIHostedFlyoutOperation@Acti.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
HRESULT __fastcall CAppointmentHostedWindowActivationInfo::OnWindowCreated(
        CAppointmentHostedWindowActivationInfo *this,
        Windows::ApplicationModel::Actions::IHostedFlyoutOperation *pHostedFlyoutOperation)
{
  return Windows::ApplicationModel::Actions::CHostedFlyoutActivationInfoImpl::OnWindowCreated(
           this,
           pHostedFlyoutOperation);
}
