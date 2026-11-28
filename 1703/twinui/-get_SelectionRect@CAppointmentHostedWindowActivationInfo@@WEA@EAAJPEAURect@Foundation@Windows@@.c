/*
 * XREFs of ?get_SelectionRect@CAppointmentHostedWindowActivationInfo@@WEA@EAAJPEAURect@Foundation@Windows@@@Z @ 0x18012AAE0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CAppointmentHostedWindowActivationInfo::get_SelectionRect(__int64 a1, _GUID *a2)
{
  return Windows::ApplicationModel::Actions::CHostedFlyoutActivationInfoImpl::get_SelectionRect(
           (CFileSavePickerActivatedEventArgs *)(a1 - 64),
           a2);
}
