/*
 * XREFs of ?MatchRectPillarBoxState@@YAXPEBUtagRECT@@00PEAU1@1@Z @ 0x1801924CC
 * Callers:
 *     ?v_PrepareAppRects@CAppArrangementSingleTransitionTarget@@EEAAXPEAUIAppLayoutOperationItem@@PEAUITemporaryAppVisual@@PEAUIImmersiveApplicationManagerSafeForSyncCallouts@@@Z @ 0x180193870 (-v_PrepareAppRects@CAppArrangementSingleTransitionTarget@@EEAAXPEAUIAppLayoutOperationItem@@PEAU.c)
 * Callees:
 *     ?MatchRectAspectRatio@@YAXPEAUtagRECT@@PEBU1@@Z @ 0x18018FDCC (-MatchRectAspectRatio@@YAXPEAUtagRECT@@PEBU1@@Z.c)
 */

void __fastcall MatchRectPillarBoxState(
        const tagRECT *prcOriginal,
        const tagRECT *prcLayoutSource,
        const tagRECT *prcWindowSource,
        tagRECT *prcLayoutDest,
        tagRECT *prcWindowDest)
{
  tagRECT v5; // xmm0
  int right; // r8d
  int v9; // eax

  v5 = *prcOriginal;
  *prcLayoutDest = *prcOriginal;
  *prcWindowDest = v5;
  MatchRectAspectRatio(prcLayoutDest, prcLayoutSource);
  MatchRectAspectRatio(prcWindowDest, prcWindowSource);
  right = prcWindowSource->right;
  if ( right > prcWindowSource->left )
  {
    v9 = MulDiv(
           prcWindowSource->left - prcLayoutSource->left,
           prcWindowDest->right - prcWindowDest->left,
           right - prcWindowSource->left);
    OffsetRect(prcWindowDest, v9, 0);
  }
}
