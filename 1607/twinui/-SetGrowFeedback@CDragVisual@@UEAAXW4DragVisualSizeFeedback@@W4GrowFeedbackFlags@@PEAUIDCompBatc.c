/*
 * XREFs of ?SetGrowFeedback@CDragVisual@@UEAAXW4DragVisualSizeFeedback@@W4GrowFeedbackFlags@@PEAUIDCompBatchAnimationCallback@@@Z @ 0x18055E600
 * Callers:
 *     <none>
 * Callees:
 *     ?_UpdateThumbnail@CDragVisual@@AEAAXW4DCompThumbnailAnimation@@W4DirtyBitFlags@@W4UpdateThumbnailOptions@@PEAUIDCompBatchAnimationCallback@@@Z @ 0x180560340 (-_UpdateThumbnail@CDragVisual@@AEAAXW4DCompThumbnailAnimation@@W4DirtyBitFlags@@W4UpdateThumbnai.c)
 */

__int64 __fastcall CDragVisual::SetGrowFeedback(__int64 a1, int a2, char a3)
{
  __int64 result; // rax

  if ( a2 != *(_DWORD *)(a1 + 264) )
  {
    *(_DWORD *)(a1 + 264) = a2;
    return CDragVisual::_UpdateThumbnail(a1 - 16, (16 * (a3 & 1)) | 1u, 4LL);
  }
  return result;
}
