/*
 * XREFs of ?GetDropTarget@AppResizeData@@UEAA?AUResizeDropTarget@@XZ @ 0x1800B96F0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

ResizeDropTarget *__fastcall AppResizeData::GetDropTarget(AppResizeData *this, ResizeDropTarget *result)
{
  int celemCapacity; // eax

  celemCapacity = this->m_dropTargets._celemCapacity;
  *(_OWORD *)&result->location = *(_OWORD *)&this->m_dropTargets._celem;
  result->rect.bottom = celemCapacity;
  return result;
}
