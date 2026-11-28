/*
 * XREFs of ?_GetScaledRects@CAppLayoutThumbnail@@AEAAXAEBUAPP_LAYOUT_ENUM_ITEM@@AEBUtagSIZE@@PEAUtagRECT@@2@Z @ 0x18024BC90
 * Callers:
 *     ?AddTempVisualsToArray@CAppLayoutThumbnail@@UEAAJAEBW4TEMPORARY_APP_VISUAL_TYPE@@AEBQEAUHWND__@@AEBUtagRECT@@PEAUITemporaryAppVisualArray@@@Z @ 0x180248790 (-AddTempVisualsToArray@CAppLayoutThumbnail@@UEAAJAEBW4TEMPORARY_APP_VISUAL_TYPE@@AEBQEAUHWND__@@.c)
 *     ?_CreateThumbnail@CAppLayoutThumbnail@@AEAAJAEBUAPP_LAYOUT_ENUM_ITEM@@AEBUtagSIZE@@PEAPEAUIDCompThumbnail@@@Z @ 0x18024B664 (-_CreateThumbnail@CAppLayoutThumbnail@@AEAAJAEBUAPP_LAYOUT_ENUM_ITEM@@AEBUtagSIZE@@PEAPEAUIDComp.c)
 * Callees:
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ?MulDiv@CRect@Geometry@@SA?AU12@AEBUtagRECT@@HH@Z @ 0x1801E6DE8 (-MulDiv@CRect@Geometry@@SA-AU12@AEBUtagRECT@@HH@Z.c)
 */

void __fastcall CAppLayoutThumbnail::_GetScaledRects(
        CAppLayoutThumbnail *this,
        const APP_LAYOUT_ENUM_ITEM *aleItem,
        const tagSIZE *size,
        tagRECT *prcLayout,
        tagRECT *prcWindow)
{
  int cx; // esi
  int cy; // r8d
  int v10; // edi
  int left; // eax
  int v12; // r8d
  int v13; // ecx
  Geometry::CRect *v14; // rax
  int v15; // ecx
  int v16; // r11d
  int right; // edx
  int bottom; // r10d
  int top; // ebx
  Geometry::CRect rc; // [rsp+20h] [rbp-60h] BYREF
  Geometry::CRect result; // [rsp+30h] [rbp-50h] BYREF
  Geometry::CRect rcSize; // [rsp+40h] [rbp-40h] BYREF
  LAYOUT_ENVIRONMENT_DETAILS layoutEnv; // [rsp+50h] [rbp-30h] BYREF

  this->_spAppLayout.ptr_->GetLayoutEnv(this->_spAppLayout.ptr_, &layoutEnv);
  cx = size->cx;
  cy = size->cy;
  v10 = layoutEnv.rcWorkArea.right - layoutEnv.rcWorkArea.left;
  rcSize.left = 0;
  rcSize.top = 0;
  rcSize.right = cx;
  rcSize.bottom = cy;
  if ( cx * (layoutEnv.rcWorkArea.bottom - layoutEnv.rcWorkArea.top) <= cy
                                                                      * (layoutEnv.rcWorkArea.right
                                                                       - layoutEnv.rcWorkArea.left) )
  {
    cx = cy;
    v10 = layoutEnv.rcWorkArea.bottom - layoutEnv.rcWorkArea.top;
  }
  left = aleItem->rcLayout.left;
  v12 = aleItem->rcLayout.top - layoutEnv.rcWorkArea.top;
  v13 = aleItem->rcLayout.right - layoutEnv.rcWorkArea.left;
  rc.bottom = aleItem->rcLayout.bottom - layoutEnv.rcWorkArea.top;
  rc.right = v13;
  rc.top = v12;
  rc.left = left - layoutEnv.rcWorkArea.left;
  v14 = Geometry::CRect::MulDiv(&result, &rc, cx, v10);
  v15 = -layoutEnv.rcWorkArea.left;
  v16 = -layoutEnv.rcWorkArea.top;
  *prcLayout = v14->tagRECT;
  right = aleItem->rcWindow.right;
  bottom = aleItem->rcWindow.bottom;
  top = aleItem->rcWindow.top;
  rc.left = v15 + aleItem->rcWindow.left;
  rc.right = right + v15;
  rc.bottom = bottom + v16;
  rc.top = top + v16;
  *prcWindow = Geometry::CRect::MulDiv(&result, &rc, cx, v10)->tagRECT;
  IntersectRect(prcLayout, prcLayout, &rcSize);
  IntersectRect(prcWindow, prcWindow, &rcSize);
}
