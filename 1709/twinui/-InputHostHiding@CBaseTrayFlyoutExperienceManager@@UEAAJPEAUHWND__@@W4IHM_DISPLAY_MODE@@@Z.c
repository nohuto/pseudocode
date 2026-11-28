/*
 * XREFs of ?InputHostHiding@CBaseTrayFlyoutExperienceManager@@UEAAJPEAUHWND__@@W4IHM_DISPLAY_MODE@@@Z @ 0x18025A560
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 *     ?HandleInputHostVisibilityChanged@CBaseTrayFlyoutExperienceManager@@IEAAJAEAUtagRECT@@W4IHM_DISPLAY_MODE@@@Z @ 0x18025A2F8 (-HandleInputHostVisibilityChanged@CBaseTrayFlyoutExperienceManager@@IEAAJAEAUtagRECT@@W4IHM_DISP.c)
 */

__int64 __fastcall CBaseTrayFlyoutExperienceManager::InputHostHiding(
        CBaseTrayFlyoutExperienceManager *this,
        HWND__ *__formal,
        IHM_DISPLAY_MODE ihmMode)
{
  tagRECT emptyRect; // [rsp+20h] [rbp-28h] BYREF

  *(_QWORD *)&emptyRect.left = 0LL;
  *(_QWORD *)&emptyRect.right = 0LL;
  return CBaseTrayFlyoutExperienceManager::HandleInputHostVisibilityChanged(
           (CBaseTrayFlyoutExperienceManager *)((char *)this - 24),
           &emptyRect,
           ihmMode);
}
