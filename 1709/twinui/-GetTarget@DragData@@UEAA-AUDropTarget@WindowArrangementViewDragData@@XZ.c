/*
 * XREFs of ?GetTarget@DragData@@UEAA?AUDropTarget@WindowArrangementViewDragData@@XZ @ 0x1800B9650
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

WindowArrangementViewDragData::DropTarget *__fastcall DragData::GetTarget(
        DragData *this,
        WindowArrangementViewDragData::DropTarget *result)
{
  WindowArrangementViewDragData::DropTarget *v2; // rax
  __int64 v3; // xmm1_8

  v2 = result;
  v3 = *(_QWORD *)&this->m_heightCloseRegion;
  *(_OWORD *)&result->location = *(_OWORD *)&this->m_point.x;
  *(_QWORD *)&result->rect.bottom = v3;
  return v2;
}
