/*
 * XREFs of ?GetFlags@CDropFeedbackItem@@UEAA?AW4DROP_FEEDBACK_FLAGS@@XZ @ 0x1800B8F40
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CDropFeedbackItem::GetFlags(CAppLayoutOperation *this)
{
  return LODWORD(this->_spTempAppVisuals.ptr_);
}
