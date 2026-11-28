/*
 * XREFs of s_ComputeDragVisualDestinationRect @ 0x1801B51F8
 * Callers:
 *     ?_PrepareTaggingForImmediateStoryboard@CAppArrangementSingleTransitionTarget@@AEAAXPEAUIAppLayoutOperationItem@@PEAUITemporaryAppVisual@@@Z @ 0x1801B4C44 (-_PrepareTaggingForImmediateStoryboard@CAppArrangementSingleTransitionTarget@@AEAAXPEAUIAppLayou.c)
 * Callees:
 *     <none>
 */

void __fastcall s_ComputeDragVisualDestinationRect(
        const Geometry::CRect *prcNew,
        const Geometry::CRect *prcBegin,
        Geometry::CRect *prcEnd)
{
  int v4; // ecx
  int v5; // r8d
  int v6; // ecx
  int v7; // r8d

  *prcEnd = *prcNew;
  v4 = prcEnd->left + (prcEnd->right - prcEnd->left) / 2;
  v5 = prcEnd->top + (prcEnd->bottom - prcEnd->top) / 2;
  v6 = v4 - (prcBegin->right - prcBegin->left) / 2;
  prcEnd->left = v6;
  prcEnd->right = v6 + prcBegin->right - prcBegin->left;
  v7 = v5 - (prcBegin->bottom - prcBegin->top) / 2;
  prcEnd->top = v7;
  prcEnd->bottom = prcBegin->bottom + v7 - prcBegin->top;
}
