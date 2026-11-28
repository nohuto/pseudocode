/*
 * XREFs of ?UpdatePlaceTarget@DragData@@UEAAXW4DropLocation@WindowArrangementViewDragData@@@Z @ 0x1800CEBC0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall DragData::UpdatePlaceTarget(DragData *this, int location)
{
  *(_DWORD *)&this->m_target.enabled = this->m_target.rect.bottom;
  this->m_target.rect.bottom = location;
}
