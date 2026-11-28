/*
 * XREFs of ?ConstraintFromWindow@Immersive@UI@Windows@@YA?AVCConstraint@123@PEAUHWND__@@@Z @ 0x18059DDC4
 * Callers:
 *     ?_CalculatePopupRect@CDevicePickerExperienceManager@@AEAA?AUtagRECT@@AEBU2@W4Placement@Popups@UI@Windows@@PEAUHWND__@@@Z @ 0x180363818 (-_CalculatePopupRect@CDevicePickerExperienceManager@@AEAA-AUtagRECT@@AEBU2@W4Placement@Popups@UI.c)
 * Callees:
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     memset_0 @ 0x1801CDF0C (memset_0.c)
 */

tagRECT *__fastcall Windows::UI::Immersive::ConstraintFromWindow(tagRECT *a1, HWND a2)
{
  HWND Ancestor; // rax
  HWND v5; // rax
  HMONITOR v6; // rbx
  tagRECT *result; // rax
  tagRECT v8; // [rsp+20h] [rbp-19h] BYREF
  tagRECT rcDst; // [rsp+30h] [rbp-9h] BYREF
  tagRECT rcSrc2; // [rsp+40h] [rbp+7h] BYREF
  tagRECT Rect; // [rsp+50h] [rbp+17h] BYREF
  tagMONITORINFO mi; // [rsp+60h] [rbp+27h] BYREF

  *(_QWORD *)&a1->right = 0LL;
  *(_QWORD *)&a1->left = 0LL;
  Ancestor = GetAncestor(a2, 2u);
  GetWindowRect(Ancestor, &Rect);
  v5 = GetAncestor(a2, 3u);
  GetWindowRect(v5, &rcSrc2);
  UnionRect(&rcDst, &Rect, &rcSrc2);
  v6 = MonitorFromRect(&rcDst, 1u);
  memset_0(&mi.rcMonitor, 0, 0x24uLL);
  mi.cbSize = 40;
  GetMonitorInfoW(v6, &mi);
  IntersectRect(&v8, &rcDst, &mi.rcMonitor);
  result = a1;
  *a1 = v8;
  return result;
}
