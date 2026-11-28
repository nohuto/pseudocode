/*
 * XREFs of ?HideFlyout@CTrayClockFlyoutExperienceManager@@UEAAJXZ @ 0x180242410
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CTrayClockFlyoutExperienceManager::HideFlyout(CTrayClockFlyoutExperienceManager *this)
{
  return CBaseTrayFlyoutExperienceManager::HideFlyout(this->_spBaseFlyoutManager.ptr_);
}
