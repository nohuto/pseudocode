/*
 * XREFs of ?HideFlyout@CSampleTrayFlyoutExperienceManager@@UEAAJXZ @ 0x180261960
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CSampleTrayFlyoutExperienceManager::HideFlyout(CSampleTrayFlyoutExperienceManager *this)
{
  return CBaseTrayFlyoutExperienceManager::HideFlyout(this->_spBaseFlyoutManager.ptr_);
}
