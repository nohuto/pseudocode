/*
 * XREFs of ?GetOcclusionBasedViewStateOptions@CCommonApplicationViewOcclusionPositionImpl@@UEAAJPEAW4OCCLUSION_BASED_VIEW_STATE_OPTIONS@@@Z @ 0x1801DA810
 * Callers:
 *     ?get_WindowPlacement@CAppointmentHostedWindowActivationInfo@@WEA@EAAJPEAW4Placement@Popups@UI@Windows@@@Z @ 0x1801DC860 (-get_WindowPlacement@CAppointmentHostedWindowActivationInfo@@WEA@EAAJPEAW4Placement@Popups@UI@Wi.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CCommonApplicationViewOcclusionPositionImpl::GetOcclusionBasedViewStateOptions(
        CCommonApplicationViewOcclusionPositionImpl *this,
        enum OCCLUSION_BASED_VIEW_STATE_OPTIONS *a2)
{
  *(_DWORD *)a2 = *((_DWORD *)this + 12);
  return 0LL;
}
