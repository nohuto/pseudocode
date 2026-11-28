/*
 * XREFs of ?Show@CDropFeedbackItem@@UEAAXXZ @ 0x180496C20
 * Callers:
 *     <none>
 * Callees:
 *     ?_Update@CDropFeedbackItem@@AEAAJW4DCompThumbnailAnimation@@PEAUIDCompBatchAnimationCallback@@@Z @ 0x180496EC0 (-_Update@CDropFeedbackItem@@AEAAJW4DCompThumbnailAnimation@@PEAUIDCompBatchAnimationCallback@@@Z.c)
 *     Template_qdddd @ 0x1804977D8 (Template_qdddd.c)
 */

void __fastcall CDropFeedbackItem::Show(CDropFeedbackItem *this)
{
  unsigned __int64 v2; // rcx

  CDropFeedbackItem::_Update(this, None, 0LL);
  if ( (Microsoft_Windows_Immersive_ShellEnableBits[0] & 8) != 0 )
    Template_qdddd(
      v2,
      &DropFeedbackItem_Show_Info,
      this->_dwID,
      this->_rcsThumbnail.left,
      this->_rcsThumbnail.top,
      this->_rcsThumbnail.right,
      this->_rcsThumbnail.bottom);
}
