/*
 * XREFs of ?GetFeedbackTarget@DragData@@UEAA?AUPlaceModeFeedbackTarget@@XZ @ 0x1800CEBB0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

PlaceModeFeedbackTarget *__fastcall DragData::GetFeedbackTarget(DragData *this, PlaceModeFeedbackTarget *result)
{
  *result = *(PlaceModeFeedbackTarget *)&this->m_target.rect.top;
  return result;
}
