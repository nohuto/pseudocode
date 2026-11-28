/*
 * XREFs of ?IsVisible@CTrayClockFlyoutExperienceManager@@UEAAJPEAE@Z @ 0x1800B8AE0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CTrayClockFlyoutExperienceManager::IsVisible(
        CTrayClockFlyoutExperienceManager *this,
        bool *isVisible)
{
  __int64 result; // rax

  result = 0LL;
  *isVisible = this->_spBaseFlyoutManager.ptr_->_isVisible;
  return result;
}
