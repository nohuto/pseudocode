/*
 * XREFs of ?GetTargetViewPosition@BadgeWindowUtils@@YAJPEAUIApplicationView@@PEAUWindowPosition@1@@Z @ 0x18025B810
 * Callers:
 *     ?ComputeCollapsedBadgePositionForView@BadgeWindowController@@UEAAJPEAUIApplicationView@@PEAUBadgePosition@@@Z @ 0x180259310 (-ComputeCollapsedBadgePositionForView@BadgeWindowController@@UEAAJPEAUIApplicationView@@PEAUBadg.c)
 *     ?ComputeExpandedBadgePositionForView@BadgeWindowController@@UEAAJPEAUIApplicationView@@PEAUBadgePosition@@@Z @ 0x1802594F0 (-ComputeExpandedBadgePositionForView@BadgeWindowController@@UEAAJPEAUIApplicationView@@PEAUBadge.c)
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ?GetNearestSupportedScaleFactor@BadgeWindowUtils@@YA?AW4DEVICE_SCALE_FACTOR@@W42@@Z @ 0x18025B7D4 (-GetNearestSupportedScaleFactor@BadgeWindowUtils@@YA-AW4DEVICE_SCALE_FACTOR@@W42@@Z.c)
 */

__int64 __fastcall BadgeWindowUtils::GetTargetViewPosition(
        IApplicationView *view,
        BadgeWindowUtils::WindowPosition *targetPosition)
{
  HRESULT v4; // ebx
  unsigned int v5; // edx
  __int64 result; // rax
  IApplicationView_vtbl *v7; // rax
  unsigned int NearestSupportedScaleFactor; // eax
  Geometry::CRect v9; // xmm0
  unsigned int scaleFactor; // [rsp+20h] [rbp-28h] BYREF
  Geometry::CRect frameRect; // [rsp+28h] [rbp-20h] BYREF
  void *retaddr; // [rsp+48h] [rbp+0h]

  targetPosition->scaleFactor = 100;
  targetPosition->viewRect = 0LL;
  v4 = view->GetScaleFactor(view, &scaleFactor);
  if ( v4 < 0 )
  {
    v5 = 13;
LABEL_3:
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      v5,
      "shell\\twinui\\enterprisechrome\\lib\\badgewindowutils.cpp",
      v4);
    return (unsigned int)v4;
  }
  v7 = view->__vftable;
  frameRect = 0LL;
  v4 = v7->GetExtendedFramePosition(view, &frameRect);
  if ( v4 < 0 )
  {
    v5 = 16;
    goto LABEL_3;
  }
  NearestSupportedScaleFactor = BadgeWindowUtils::GetNearestSupportedScaleFactor(scaleFactor);
  v9 = frameRect;
  targetPosition->scaleFactor = NearestSupportedScaleFactor;
  result = 0LL;
  targetPosition->viewRect = v9;
  return result;
}
