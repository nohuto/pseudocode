/*
 * XREFs of ?GetCurrentPlaceTarget@DragData@@UEAA?AW4DropLocation@WindowArrangementViewDragData@@XZ @ 0x1800B9600
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall DragData::GetCurrentPlaceTarget(DragData *this)
{
  return (unsigned int)this->m_target.rect.top;
}
