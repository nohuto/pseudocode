/*
 * XREFs of ?InputHostShowing@CBaseTrayFlyoutExperienceManager@@UEAAJPEAUHWND__@@PEAUtagRECT@@W4IHM_DISPLAY_MODE@@@Z @ 0x18025A5A0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CBaseTrayFlyoutExperienceManager::InputHostShowing(
        CBaseTrayFlyoutExperienceManager *this,
        HWND__ *__formal,
        tagRECT *rect,
        IHM_DISPLAY_MODE ihmMode)
{
  return CBaseTrayFlyoutExperienceManager::HandleInputHostVisibilityChanged(
           (CBaseTrayFlyoutExperienceManager *)((char *)this - 24),
           rect,
           ihmMode);
}
