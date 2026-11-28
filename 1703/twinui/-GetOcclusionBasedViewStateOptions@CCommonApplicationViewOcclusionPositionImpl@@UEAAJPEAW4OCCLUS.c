/*
 * XREFs of ?GetOcclusionBasedViewStateOptions@CCommonApplicationViewOcclusionPositionImpl@@UEAAJPEAW4OCCLUSION_BASED_VIEW_STATE_OPTIONS@@@Z @ 0x1800CDCE0
 * Callers:
 *     ?get_WindowPlacement@CAppointmentHostedWindowActivationInfo@@WEA@EAAJPEAW4Placement@Popups@UI@Windows@@@Z @ 0x18012AAF0 (-get_WindowPlacement@CAppointmentHostedWindowActivationInfo@@WEA@EAAJPEAW4Placement@Popups@UI@Wi.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CCommonApplicationViewOcclusionPositionImpl::GetOcclusionBasedViewStateOptions(
        Windows::ApplicationModel::Contacts::Internal::ContactServiceDescription *this,
        Windows::ApplicationModel::Contacts::Internal::ContactServiceActions *pSupportedActions)
{
  *pSupportedActions = this->_supportedActions;
  return 0LL;
}
