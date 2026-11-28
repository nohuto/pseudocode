/*
 * XREFs of ?GetRect@CDropFeedbackItem@@UEAAXPEAUtagRECT@@@Z @ 0x180496110
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall CDropFeedbackItem::GetRect(CDropFeedbackItem *this, tagRECT *prcItem)
{
  CopyRect(prcItem, &this->_rcsItem);
}
