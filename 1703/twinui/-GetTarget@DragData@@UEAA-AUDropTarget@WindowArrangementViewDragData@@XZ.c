/*
 * XREFs of ?GetTarget@DragData@@UEAA?AUDropTarget@WindowArrangementViewDragData@@XZ @ 0x1800CEBF0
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
  v3 = *(_QWORD *)&this->m_target.location;
  *(_OWORD *)&result->location = *(_OWORD *)&this->m_heightMaxDrag;
  *(_QWORD *)&result->rect.bottom = v3;
  return v2;
}
