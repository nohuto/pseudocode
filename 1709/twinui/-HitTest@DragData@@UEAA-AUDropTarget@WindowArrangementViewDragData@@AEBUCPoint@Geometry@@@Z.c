/*
 * XREFs of ?HitTest@DragData@@UEAA?AUDropTarget@WindowArrangementViewDragData@@AEBUCPoint@Geometry@@@Z @ 0x1804360B0
 * Callers:
 *     ?UpdateFeedbackTarget@DragData@@UEAAXUtagPOINT@@UtagRECT@@W4PlaceModeFeedbackType@@PEA_N@Z @ 0x180436840 (-UpdateFeedbackTarget@DragData@@UEAAXUtagPOINT@@UtagRECT@@W4PlaceModeFeedbackType@@PEA_N@Z.c)
 * Callees:
 *     ?Contains@CRect@Geometry@@QEBA_NAEBUtagPOINT@@@Z @ 0x1800A86DC (-Contains@CRect@Geometry@@QEBA_NAEBUtagPOINT@@@Z.c)
 */

WindowArrangementViewDragData::DropTarget *__fastcall DragData::HitTest(
        DragData *this,
        WindowArrangementViewDragData::DropTarget *result,
        const Geometry::CPoint *point)
{
  __int64 v3; // r10
  WindowArrangementViewDragData::DropTarget *v4; // r9
  __int64 v5; // r11

  v3 = *(_QWORD *)&this->m_target.rect.bottom;
  v4 = result;
  v5 = v3 + 24LL * *(_QWORD *)&this->m_placeModeFeedbackTarget;
  while ( 1 )
  {
    if ( v3 == v5 )
    {
      v4->rect.left = 0;
      v4->rect.top = 0;
      v4->rect.right = 0;
      v4->rect.bottom = 0;
      v4->location = Invalid;
      v4->rect = 0LL;
      v4->enabled = 0;
      return v4;
    }
    if ( *(_BYTE *)(v3 + 20) && Geometry::CRect::Contains((Geometry::CRect *)(v3 + 4), point) )
      break;
    v3 += 24LL;
  }
  *(_OWORD *)&v4->location = *(_OWORD *)v3;
  *(_QWORD *)&v4->rect.bottom = *(_QWORD *)(v3 + 16);
  return v4;
}
