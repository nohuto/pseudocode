/*
 * XREFs of ?UpdateFeedbackTarget@DragData@@UEAAXUtagPOINT@@UtagRECT@@W4PlaceModeFeedbackType@@PEA_N@Z @ 0x180470160
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     ?HitTest@DragData@@UEAA?AUDropTarget@WindowArrangementViewDragData@@AEBUCPoint@Geometry@@@Z @ 0x18046F9B0 (-HitTest@DragData@@UEAA-AUDropTarget@WindowArrangementViewDragData@@AEBUCPoint@Geometry@@@Z.c)
 */

void __fastcall DragData::UpdateFeedbackTarget(
        DragData *this,
        tagPOINT point,
        tagRECT *placeVisualRect,
        int type,
        bool *targetChanged)
{
  Geometry::CPoint v8; // [rsp+20h] [rbp-48h] BYREF
  WindowArrangementViewDragData::DropTarget newTarget; // [rsp+28h] [rbp-40h] BYREF

  *targetChanged = 0;
  if ( PtInRect(placeVisualRect, point) )
  {
    v8.y = 5;
  }
  else
  {
    v8 = (Geometry::CPoint)point;
    DragData::HitTest(this, &newTarget, &v8);
    v8.y = newTarget.location;
  }
  v8.x = type;
  if ( type != this->m_target.rect.top || v8.y != this->m_target.rect.right )
  {
    *(Geometry::CPoint *)&this->m_target.rect.top = v8;
    *targetChanged = 1;
  }
}
