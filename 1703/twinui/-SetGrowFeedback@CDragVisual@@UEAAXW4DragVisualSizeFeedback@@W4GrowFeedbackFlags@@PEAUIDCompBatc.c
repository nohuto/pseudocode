/*
 * XREFs of ?SetGrowFeedback@CDragVisual@@UEAAXW4DragVisualSizeFeedback@@W4GrowFeedbackFlags@@PEAUIDCompBatchAnimationCallback@@@Z @ 0x1804929D0
 * Callers:
 *     <none>
 * Callees:
 *     ?_UpdateThumbnail@CDragVisual@@AEAAXW4DCompThumbnailAnimation@@W4DirtyBitFlags@@W4UpdateThumbnailOptions@@PEAUIDCompBatchAnimationCallback@@@Z @ 0x180494678 (-_UpdateThumbnail@CDragVisual@@AEAAXW4DCompThumbnailAnimation@@W4DirtyBitFlags@@W4UpdateThumbnai.c)
 */

void __fastcall CDragVisual::SetGrowFeedback(
        CDragVisual *this,
        DragVisualSizeFeedback feedbackType,
        GrowFeedbackFlags flags,
        IDCompBatchAnimationCallback *pHandler)
{
  if ( feedbackType != *(_DWORD *)&this->_fIsAccessible )
  {
    *(_DWORD *)&this->_fIsAccessible = feedbackType;
    CDragVisual::_UpdateThumbnail(
      (CDragVisual *)((char *)this - 16),
      (DCompThumbnailAnimation)(16 * (flags & 1) + 1),
      (DirtyBitFlags)4,
      None,
      pHandler);
  }
}
