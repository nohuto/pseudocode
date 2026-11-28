/*
 * XREFs of ?get_WindowPlacement@CAppointmentHostedWindowActivationInfo@@WEA@EAAJPEAW4Placement@Popups@UI@Windows@@@Z @ 0x1801DC860
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CAppointmentHostedWindowActivationInfo::get_WindowPlacement(
        __int64 a1,
        enum OCCLUSION_BASED_VIEW_STATE_OPTIONS *a2)
{
  return CCommonApplicationViewOcclusionPositionImpl::GetOcclusionBasedViewStateOptions(
           (CCommonApplicationViewOcclusionPositionImpl *)(a1 - 64),
           a2);
}
