/*
 * XREFs of ?GetPreviousPlaceTarget@DragData@@UEAA?AW4DropLocation@WindowArrangementViewDragData@@XZ @ 0x1800B95F0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall DragData::GetPreviousPlaceTarget(DragData *this)
{
  return (unsigned int)this->m_target.rect.right;
}
