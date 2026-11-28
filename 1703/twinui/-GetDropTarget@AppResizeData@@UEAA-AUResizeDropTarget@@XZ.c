/*
 * XREFs of ?GetDropTarget@AppResizeData@@UEAA?AUResizeDropTarget@@XZ @ 0x1800CEC50
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

ResizeDropTarget *__fastcall AppResizeData::GetDropTarget(AppResizeData *this, ResizeDropTarget *result)
{
  ResizeDropLocation location; // eax

  location = this->m_currentDropTarget.location;
  *(_OWORD *)&result->location = *(_OWORD *)&this->m_dropTargets._parrayT;
  result->rect.bottom = location;
  return result;
}
