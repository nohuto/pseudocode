/*
 * XREFs of ?ShowFlyout@CSampleTrayFlyoutExperienceManager@@UEAAJURect@Foundation@Windows@@@Z @ 0x180261A50
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CSampleTrayFlyoutExperienceManager::ShowFlyout(
        CSampleTrayFlyoutExperienceManager *this,
        Windows::Foundation::Rect *trayItemRect)
{
  return CBaseTrayFlyoutExperienceManager::ShowFlyout(this->_spBaseFlyoutManager.ptr_, trayItemRect);
}
