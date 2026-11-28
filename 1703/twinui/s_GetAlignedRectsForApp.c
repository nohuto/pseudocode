/*
 * XREFs of s_GetAlignedRectsForApp @ 0x1801B526C
 * Callers:
 *     ?_PrepareTaggingForDelayedStoryboard@CAppArrangementSingleTransitionTarget@@AEAAXPEAUIAppLayoutOperationItem@@PEAUITemporaryAppVisual@@@Z @ 0x1801B4A54 (-_PrepareTaggingForDelayedStoryboard@CAppArrangementSingleTransitionTarget@@AEAAXPEAUIAppLayoutO.c)
 *     ?_PrepareTaggingForImmediateStoryboard@CAppArrangementSingleTransitionTarget@@AEAAXPEAUIAppLayoutOperationItem@@PEAUITemporaryAppVisual@@@Z @ 0x1801B4C44 (-_PrepareTaggingForImmediateStoryboard@CAppArrangementSingleTransitionTarget@@AEAAXPEAUIAppLayou.c)
 * Callees:
 *     ?ComputeAppVisualAlignment@ImmersiveApplicationLayout@@YA?AW4RectAlignment@1@PEBUtagRECT@@0@Z @ 0x1804AE358 (-ComputeAppVisualAlignment@ImmersiveApplicationLayout@@YA-AW4RectAlignment@1@PEBUtagRECT@@0@Z.c)
 */

void __fastcall s_GetAlignedRectsForApp(
        const Geometry::CRect *prcOld,
        const Geometry::CRect *prcNew,
        Geometry::CRect *prcSource,
        Geometry::CRect *prcDest,
        bool *pfNeedLeftFakeDivider,
        bool *pfNeedRightFakeDivider)
{
  _DWORD *v8; // rcx
  ImmersiveApplicationLayout::RectAlignment v9; // ebp
  tagRECT *v10; // r8
  tagRECT *v11; // r9
  int v12; // r10d
  bool *v13; // r11
  int v14; // edx
  __int32 v15; // ebp
  int v16; // eax
  int v17; // ecx
  int top; // edx
  int left; // eax
  int v20; // r10d

  *prcSource = *prcOld;
  *prcDest = *prcNew;
  if ( pfNeedLeftFakeDivider )
    *pfNeedLeftFakeDivider = 1;
  if ( pfNeedRightFakeDivider )
    *pfNeedRightFakeDivider = 1;
  v9 = ImmersiveApplicationLayout::ComputeAppVisualAlignment(prcOld, prcNew);
  v14 = v8[2] - *v8;
  if ( prcNew->right - prcNew->left < v14 )
    v14 = prcNew->right - prcNew->left;
  v15 = v9 - 2;
  if ( v15 )
  {
    if ( v15 == 1 )
    {
      v10->left = v10->right - v14;
      v16 = v11->right - v14;
      v11->left = v16;
      if ( pfNeedLeftFakeDivider )
        *pfNeedLeftFakeDivider = v16 == prcNew->left;
      v12 = v10->left - prcOld->left;
    }
  }
  else
  {
    v10->right = v14 + v10->left;
    v17 = v14 + v11->left;
    v11->right = v17;
    if ( v13 )
      *v13 = v17 == prcNew->right;
  }
  top = v10->top;
  left = v10->left;
  v10->bottom -= top;
  v20 = v12 - left;
  v10->right += v20;
  v10->left = v20 + left;
  v10->top = 0;
  MatchRectAspectRatio(v10, v11);
}
