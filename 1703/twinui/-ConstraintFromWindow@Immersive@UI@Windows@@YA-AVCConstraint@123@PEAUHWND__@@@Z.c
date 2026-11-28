/*
 * XREFs of ?ConstraintFromWindow@Immersive@UI@Windows@@YA?AVCConstraint@123@PEAUHWND__@@@Z @ 0x1804D4878
 * Callers:
 *     ?_CalculatePopupRect@CDevicePickerExperienceManager@@AEAA?AUtagRECT@@AEBU2@W4Placement@Popups@UI@Windows@@PEAUHWND__@@@Z @ 0x1802653BC (-_CalculatePopupRect@CDevicePickerExperienceManager@@AEAA-AUtagRECT@@AEBU2@W4Placement@Popups@UI.c)
 * Callees:
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     memset_0 @ 0x180120EB4 (memset_0.c)
 */

Windows::UI::Immersive::CConstraint *__fastcall Windows::UI::Immersive::ConstraintFromWindow(
        Windows::UI::Immersive::CConstraint *result,
        HWND hwndAssoc)
{
  HWND Ancestor; // rax
  HWND v5; // rax
  HMONITOR v6; // rbx
  Windows::UI::Immersive::CConstraint *v7; // rax
  tagRECT rcIntersect; // [rsp+20h] [rbp-19h] BYREF
  tagRECT rcWndUnion; // [rsp+30h] [rbp-9h] BYREF
  tagRECT rcWndRootOwner; // [rsp+40h] [rbp+7h] BYREF
  tagRECT rcWndRoot; // [rsp+50h] [rbp+17h] BYREF
  tagMONITORINFO mi; // [rsp+60h] [rbp+27h] BYREF

  *(_QWORD *)&result->right = 0LL;
  *(_QWORD *)&result->left = 0LL;
  Ancestor = GetAncestor(hwndAssoc, 2u);
  GetWindowRect(Ancestor, &rcWndRoot);
  v5 = GetAncestor(hwndAssoc, 3u);
  GetWindowRect(v5, &rcWndRootOwner);
  UnionRect(&rcWndUnion, &rcWndRoot, &rcWndRootOwner);
  v6 = MonitorFromRect(&rcWndUnion, 1u);
  memset_0(&mi.rcMonitor, 0, 0x24uLL);
  mi.cbSize = 40;
  GetMonitorInfoW(v6, &mi);
  IntersectRect(&rcIntersect, &rcWndUnion, &mi.rcMonitor);
  v7 = result;
  *result = (Windows::UI::Immersive::CConstraint)rcIntersect;
  return v7;
}
