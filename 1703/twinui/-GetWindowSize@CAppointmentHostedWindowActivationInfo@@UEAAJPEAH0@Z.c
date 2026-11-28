/*
 * XREFs of ?GetWindowSize@CAppointmentHostedWindowActivationInfo@@UEAAJPEAH0@Z @ 0x1800CDEF0
 * Callers:
 *     ?GetWindowSize@CAppointmentHostedWindowActivationInfo@@WEA@EAAJPEAH0@Z @ 0x18012A100 (-GetWindowSize@CAppointmentHostedWindowActivationInfo@@WEA@EAAJPEAH0@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CAppointmentHostedWindowActivationInfo::GetWindowSize(
        Windows::ApplicationModel::Actions::CHostedFlyoutActivationInfoImpl *this,
        int *piWidth,
        int *piHeight)
{
  *piWidth = (int)this->_lock.0;
  *piHeight = HIDWORD(this->_lock.Ptr);
  return 0LL;
}
