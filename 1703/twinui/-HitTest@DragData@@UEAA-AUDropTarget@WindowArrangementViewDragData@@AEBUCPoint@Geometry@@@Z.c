/*
 * XREFs of ?HitTest@DragData@@UEAA?AUDropTarget@WindowArrangementViewDragData@@AEBUCPoint@Geometry@@@Z @ 0x18046F9B0
 * Callers:
 *     ?UpdateFeedbackTarget@DragData@@UEAAXUtagPOINT@@UtagRECT@@W4PlaceModeFeedbackType@@PEA_N@Z @ 0x180470160 (-UpdateFeedbackTarget@DragData@@UEAAXUtagPOINT@@UtagRECT@@W4PlaceModeFeedbackType@@PEA_N@Z.c)
 * Callees:
 *     ?Contains@CRect@Geometry@@QEBA_NAEBUtagPOINT@@@Z @ 0x1800B92AC (-Contains@CRect@Geometry@@QEBA_NAEBUtagPOINT@@@Z.c)
 */

WindowArrangementViewDragData::DropTarget *__fastcall DragData::HitTest(
        DragData *this,
        WindowArrangementViewDragData::DropTarget *result,
        const Geometry::CPoint *point)
{
  PlaceModeFeedbackTarget m_placeModeFeedbackTarget; // r10
  WindowArrangementViewDragData::DropTarget *v4; // r9
  __int64 v5; // r11

  m_placeModeFeedbackTarget = this->m_placeModeFeedbackTarget;
  v4 = result;
  v5 = *(_QWORD *)&m_placeModeFeedbackTarget + 24LL * *(_QWORD *)&this->m_placeModeTarget;
  while ( 1 )
  {
    if ( m_placeModeFeedbackTarget == v5 )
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
    if ( *(_BYTE *)(*(_QWORD *)&m_placeModeFeedbackTarget + 20LL)
      && Geometry::CRect::Contains((Geometry::CRect *)(*(_QWORD *)&m_placeModeFeedbackTarget + 4LL), point) )
    {
      break;
    }
    *(_QWORD *)&m_placeModeFeedbackTarget += 24LL;
  }
  *(_OWORD *)&v4->location = *(_OWORD *)*(_QWORD *)&m_placeModeFeedbackTarget;
  *(_QWORD *)&v4->rect.bottom = *(_QWORD *)(*(_QWORD *)&m_placeModeFeedbackTarget + 16LL);
  return v4;
}
