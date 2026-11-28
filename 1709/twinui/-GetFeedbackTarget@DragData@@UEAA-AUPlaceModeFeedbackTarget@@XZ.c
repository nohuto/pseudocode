/*
 * XREFs of ?GetFeedbackTarget@DragData@@UEAA?AUPlaceModeFeedbackTarget@@XZ @ 0x1800B9620
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

PlaceModeFeedbackTarget *__fastcall DragData::GetFeedbackTarget(DragData *this, PlaceModeFeedbackTarget *result)
{
  *result = *(PlaceModeFeedbackTarget *)&this->m_target.location;
  return result;
}
