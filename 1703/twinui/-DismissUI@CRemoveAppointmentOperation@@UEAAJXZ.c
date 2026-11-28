/*
 * XREFs of ?DismissUI@CRemoveAppointmentOperation@@UEAAJXZ @ 0x1801AB350
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CRemoveAppointmentOperation::DismissUI(CRemoveAppointmentOperation *this)
{
  return Windows::ApplicationModel::Actions::CHostedFlyoutActivationInfoImpl::DismissUI(this->_spAppointmentHostedWindowActivationInfo.ptr_);
}
