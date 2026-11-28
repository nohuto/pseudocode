/*
 * XREFs of ?_CalculatePopupRect@CDevicePickerExperienceManager@@AEAA?AUtagRECT@@AEBU2@W4Placement@Popups@UI@Windows@@PEAUHWND__@@@Z @ 0x1802653BC
 * Callers:
 *     ?ShowFlyout@CDevicePickerExperienceManager@@UEAAJURect@Foundation@Windows@@W4Placement@Popups@UI@4@@Z @ 0x180265210 (-ShowFlyout@CDevicePickerExperienceManager@@UEAAJURect@Foundation@Windows@@W4Placement@Popups@UI.c)
 * Callees:
 *     ?WinRtPlacementToFlyoutPlacement@@YA?AW4FLYOUT_PLACEMENT@@W4Placement@Popups@UI@Windows@@@Z @ 0x180193CE4 (-WinRtPlacementToFlyoutPlacement@@YA-AW4FLYOUT_PLACEMENT@@W4Placement@Popups@UI@Windows@@@Z.c)
 *     ?ConstraintFromWindow@Immersive@UI@Windows@@YA?AVCConstraint@123@PEAUHWND__@@@Z @ 0x1804D4878 (-ConstraintFromWindow@Immersive@UI@Windows@@YA-AVCConstraint@123@PEAUHWND__@@@Z.c)
 *     ?QueryRelativePosition@Immersive@UI@Windows@@YA?AUtagRECT@@AEBVCConstraint@123@AEBUtagSIZE@@AEBU4@W4FLYOUT_PLACEMENT@@PEAW47@@Z @ 0x1804D4B3C (-QueryRelativePosition@Immersive@UI@Windows@@YA-AUtagRECT@@AEBVCConstraint@123@AEBUtagSIZE@@AEBU.c)
 */

// local variable allocation has failed, the output may be wrong!
tagRECT *__fastcall CDevicePickerExperienceManager::_CalculatePopupRect(
        CDevicePickerExperienceManager *this,
        tagRECT *result,
        const tagRECT *rectDockTo,
        int placement,
        HWND hwndParent)
{
  HMONITOR v8; // rax
  FLYOUT_PLACEMENT nSidePreferred; // eax
  tagRECT v10; // xmm0
  tagRECT *v11; // rax
  Windows::UI::Immersive::CConstraint constraint; // [rsp+30h] [rbp-28h] BYREF
  tagRECT resulta; // [rsp+40h] [rbp-18h] BYREF
  CDevicePickerExperienceManager *dsf; // [rsp+60h] [rbp+8h] OVERLAPPED BYREF
  tagSIZE sizePopup; // [rsp+68h] [rbp+10h] BYREF

  dsf = this;
  sizePopup.cx = 400;
  sizePopup.cy = 415;
  v8 = MonitorFromWindow(hwndParent, 2u);
  if ( v8 && (int)GetScaleFactorForMonitor(v8, &dsf) >= 0 )
  {
    sizePopup.cx = 400 * (int)dsf / 100;
    sizePopup.cy = 415 * (int)dsf / 100;
  }
  Windows::UI::Immersive::ConstraintFromWindow(&constraint, hwndParent);
  nSidePreferred = (unsigned int)WinRtPlacementToFlyoutPlacement(placement);
  v10 = *Windows::UI::Immersive::QueryRelativePosition(
           &resulta,
           &constraint,
           &sizePopup,
           rectDockTo,
           nSidePreferred,
           (FLYOUT_PLACEMENT *)&dsf);
  v11 = result;
  *result = v10;
  return v11;
}
