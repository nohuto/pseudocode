/*
 * XREFs of ?GetVisualType@CDropFeedbackItem@@UEAA?AW4TEMPORARY_APP_VISUAL_TYPE@@XZ @ 0x180496340
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall CDropFeedbackItem::GetVisualType(CDropFeedbackItem *this)
{
  return this->_dfType == DFT_APP;
}
