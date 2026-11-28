/*
 * XREFs of ?GetVisualType@CDropFeedbackItem@@UEAA?AW4TEMPORARY_APP_VISUAL_TYPE@@XZ @ 0x18045CB90
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall CDropFeedbackItem::GetVisualType(CDropFeedbackItem *this)
{
  return this->_dfType == DFT_APP;
}
