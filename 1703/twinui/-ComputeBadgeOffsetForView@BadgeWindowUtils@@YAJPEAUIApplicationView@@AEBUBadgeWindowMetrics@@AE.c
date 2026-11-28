/*
 * XREFs of ?ComputeBadgeOffsetForView@BadgeWindowUtils@@YAJPEAUIApplicationView@@AEBUBadgeWindowMetrics@@AEBUCRect@Geometry@@W4BadgeState@@W4BadgeExpansionType@@PEAI@Z @ 0x18025B604
 * Callers:
 *     ?AttachToView@BadgeWindowController@@AEAAJPEAUIApplicationView@@@Z @ 0x180258FAC (-AttachToView@BadgeWindowController@@AEAAJPEAUIApplicationView@@@Z.c)
 *     ?OnDragEnd@BadgeWindowController@@UEAAJAEBUCRect@Geometry@@@Z @ 0x180259FC0 (-OnDragEnd@BadgeWindowController@@UEAAJAEBUCRect@Geometry@@@Z.c)
 *     ?OnKeyDown@BadgeWindowController@@UEAAJI@Z @ 0x18025A250 (-OnKeyDown@BadgeWindowController@@UEAAJI@Z.c)
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ?MapExpandedRectToCollapsedRect@BadgeWindowUtils@@YA?AUCRect@Geometry@@I_NW4BadgeExpansionType@@AEBUBadgeWindowMetrics@@AEBU23@@Z @ 0x18025B8DC (-MapExpandedRectToCollapsedRect@BadgeWindowUtils@@YA-AUCRect@Geometry@@I_NW4BadgeExpansionType@@.c)
 */

__int64 __fastcall BadgeWindowUtils::ComputeBadgeOffsetForView(
        IApplicationView *view,
        const BadgeWindowMetrics *metrics,
        const Geometry::CRect *badgePosition,
        BadgeState state,
        BadgeExpansionType expansionType,
        unsigned int *offset)
{
  IApplicationView_vtbl *v10; // rax
  HRESULT v11; // ebx
  unsigned int v12; // edx
  Geometry::CRect *p_rectUsed; // rax
  int v15; // eax
  int mirrored; // [rsp+30h] [rbp-30h] BYREF
  unsigned int scaleFactor; // [rsp+34h] [rbp-2Ch] BYREF
  Geometry::CRect rectUsed; // [rsp+38h] [rbp-28h] BYREF
  Geometry::CRect frameRect; // [rsp+48h] [rbp-18h] BYREF
  void *retaddr; // [rsp+98h] [rbp+38h]

  *offset = 0;
  v10 = view->__vftable;
  frameRect = 0LL;
  v11 = v10->GetExtendedFramePosition(view, &frameRect);
  if ( v11 < 0 )
  {
    v12 = 34;
LABEL_3:
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      v12,
      "shell\\twinui\\enterprisechrome\\lib\\badgewindowutils.cpp",
      v11);
    return (unsigned int)v11;
  }
  v11 = view->IsMirrored(view, &mirrored);
  if ( v11 < 0 )
  {
    v12 = 37;
    goto LABEL_3;
  }
  v11 = view->GetScaleFactor(view, &scaleFactor);
  if ( v11 < 0 )
  {
    v12 = 40;
    goto LABEL_3;
  }
  if ( state )
  {
    p_rectUsed = BadgeWindowUtils::MapExpandedRectToCollapsedRect(
                   &rectUsed,
                   scaleFactor,
                   mirrored != 0,
                   expansionType,
                   metrics,
                   badgePosition);
  }
  else
  {
    p_rectUsed = &rectUsed;
    rectUsed = *badgePosition;
  }
  rectUsed = *p_rectUsed;
  if ( mirrored )
    v15 = rectUsed.left - frameRect.left;
  else
    v15 = frameRect.right - rectUsed.right;
  *offset = v15;
  return 0LL;
}
