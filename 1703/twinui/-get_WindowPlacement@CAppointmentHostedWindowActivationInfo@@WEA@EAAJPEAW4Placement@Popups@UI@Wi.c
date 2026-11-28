/*
 * XREFs of ?get_WindowPlacement@CAppointmentHostedWindowActivationInfo@@WEA@EAAJPEAW4Placement@Popups@UI@Windows@@@Z @ 0x18012AAF0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CAppointmentHostedWindowActivationInfo::get_WindowPlacement(
        __int64 a1,
        Windows::ApplicationModel::Contacts::Internal::ContactServiceActions *a2)
{
  return CCommonApplicationViewOcclusionPositionImpl::GetOcclusionBasedViewStateOptions(
           (Windows::ApplicationModel::Contacts::Internal::ContactServiceDescription *)(a1 - 64),
           a2);
}
