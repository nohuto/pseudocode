/*
 * XREFs of ?GetVisualRect@CDropFeedbackItem@@UEAAXW4APP_LAYOUT_RECT_TYPE@@PEAUtagRECT@@@Z @ 0x18045CA10
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 *     ?ZoomRect@@YAXAEBUCRect@Geometry@@AEBUCPointFloat@2@HPEAUtagRECT@@@Z @ 0x180455764 (-ZoomRect@@YAXAEBUCRect@Geometry@@AEBUCPointFloat@2@HPEAUtagRECT@@@Z.c)
 *     ?MapRelativeRect@@YA?AUCRect@Geometry@@AEBU12@00@Z @ 0x18045852C (-MapRelativeRect@@YA-AUCRect@Geometry@@AEBU12@00@Z.c)
 *     ?_ZoomRect@CDropFeedbackItem@@AEAAXW4ZoomRectType@1@PEAUtagRECT@@@Z @ 0x18045DD60 (-_ZoomRect@CDropFeedbackItem@@AEAAXW4ZoomRectType@1@PEAUtagRECT@@@Z.c)
 */

void __fastcall CDropFeedbackItem::GetVisualRect(
        CDropFeedbackItem *this,
        APP_LAYOUT_RECT_TYPE rectType,
        Geometry::CRect *prcVisual)
{
  int left; // ecx
  int top; // r8d
  int bottom; // edx
  Geometry::CPointFloat ptCenter; // [rsp+20h] [rbp-40h] BYREF
  Geometry::CRect result; // [rsp+28h] [rbp-38h] BYREF
  Geometry::CRect rcThumbnail; // [rsp+38h] [rbp-28h] BYREF
  Geometry::CRect rcItemBounds; // [rsp+48h] [rbp-18h] BYREF

  *(_QWORD *)&rcThumbnail.left = 0LL;
  *(_QWORD *)&rcThumbnail.right = 0LL;
  CDropFeedbackItem::_ZoomRect(this, Chrome, &rcThumbnail);
  MapWindowPoints(this->_hwndParent, 0LL, (LPPOINT)&rcThumbnail, 2u);
  if ( rectType )
    *prcVisual = *MapRelativeRect(&result, &this->_rcsInitial, &this->_rcsWindow, &rcThumbnail);
  else
    CopyRect(prcVisual, &rcThumbnail);
  *(_QWORD *)&rcItemBounds.left = 0LL;
  *(_QWORD *)&rcItemBounds.right = 0LL;
  CDropFeedbackItem::_ZoomRect(this, Thumbnail, &rcItemBounds);
  MapWindowPoints(this->_hwndParent, 0LL, (LPPOINT)&rcItemBounds, 2u);
  IntersectRect(prcVisual, prcVisual, &rcItemBounds);
  left = this->_layoutEnv.rcWorkArea.left;
  top = this->_layoutEnv.rcWorkArea.top;
  bottom = this->_layoutEnv.rcWorkArea.bottom;
  result = *prcVisual;
  ptCenter.x = (float)((float)(this->_layoutEnv.rcWorkArea.right - left) * 0.5) + (float)left;
  ptCenter.y = (float)((float)(bottom - top) * 0.5) + (float)top;
  ZoomRect(&result, &ptCenter, (int)(this->_flDropFeedbackZoom * 100.0), prcVisual);
}
