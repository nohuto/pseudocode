/*
 * XREFs of ?ShowFlyout@CTrayBatteryFlyoutExperienceManager@@UEAAJURect@Foundation@Windows@@@Z @ 0x180269270
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CTrayBatteryFlyoutExperienceManager::ShowFlyout(
        CTrayMtcUvcFlyoutExperienceManager *this,
        Windows::Foundation::Rect *trayItemRect)
{
  return CBaseTrayFlyoutExperienceManager::ShowFlyout(this->_spBaseFlyoutManager.ptr_, trayItemRect);
}
