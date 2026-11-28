/*
 * XREFs of s_GetAlignedRectsForApp @ 0x1802B93A4
 * Callers:
 *     ?_PrepareTaggingForDelayedStoryboard@CAppArrangementSingleTransitionTarget@@AEAAXPEAUIAppLayoutOperationItem@@PEAUITemporaryAppVisual@@@Z @ 0x18001F2B4 (-_PrepareTaggingForDelayedStoryboard@CAppArrangementSingleTransitionTarget@@AEAAXPEAUIAppLayoutO.c)
 *     ?_PrepareTaggingForImmediateStoryboard@CAppArrangementSingleTransitionTarget@@AEAAXPEAUIAppLayoutOperationItem@@PEAUITemporaryAppVisual@@@Z @ 0x18001F640 (-_PrepareTaggingForImmediateStoryboard@CAppArrangementSingleTransitionTarget@@AEAAXPEAUIAppLayou.c)
 * Callees:
 *     ?ComputeAppVisualAlignment@ImmersiveApplicationLayout@@YA?AW4RectAlignment@1@PEBUtagRECT@@0@Z @ 0x1805790B4 (-ComputeAppVisualAlignment@ImmersiveApplicationLayout@@YA-AW4RectAlignment@1@PEBUtagRECT@@0@Z.c)
 */

void __fastcall s_GetAlignedRectsForApp(_OWORD *a1, __int64 a2, _OWORD *a3, _OWORD *a4, bool *a5, _BYTE *a6)
{
  _DWORD *v8; // rcx
  int v9; // ebp
  struct tagRECT *v10; // r8
  struct tagRECT *v11; // r9
  int v12; // r10d
  bool *v13; // r11
  int v14; // edx
  int v15; // ebp
  LONG v16; // eax
  bool v17; // al
  LONG v18; // ecx
  LONG top; // edx
  LONG left; // eax
  LONG v21; // r10d

  *a3 = *a1;
  *a4 = *(_OWORD *)a2;
  if ( a5 )
    *a5 = 1;
  if ( a6 )
    *a6 = 1;
  v9 = ImmersiveApplicationLayout::ComputeAppVisualAlignment();
  v14 = v8[2] - *v8;
  if ( *(_DWORD *)(a2 + 8) - *(_DWORD *)a2 < v14 )
    v14 = *(_DWORD *)(a2 + 8) - *(_DWORD *)a2;
  v15 = v9 - 2;
  if ( v15 )
  {
    if ( v15 == 1 )
    {
      v10->left = v10->right - v14;
      v16 = v11->right - v14;
      v11->left = v16;
      v17 = v16 == *(_DWORD *)a2;
      if ( a5 )
        *a5 = v17;
      v12 = v10->left - *(_DWORD *)a1;
    }
  }
  else
  {
    v10->right = v14 + v10->left;
    v18 = v11->left + v14;
    v11->right = v18;
    if ( v13 )
      *v13 = v18 == *(_DWORD *)(a2 + 8);
  }
  top = v10->top;
  left = v10->left;
  v10->bottom -= top;
  v21 = v12 - left;
  v10->right += v21;
  v10->left = v21 + left;
  v10->top = 0;
  MatchRectAspectRatio(v10, v11);
}
