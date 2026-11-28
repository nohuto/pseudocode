/*
 * XREFs of ?ComputeAppVisualAlignment@ImmersiveApplicationLayout@@YA?AW4RectAlignment@1@PEBUtagRECT@@0@Z @ 0x180476DB8
 * Callers:
 *     s_GetAlignedRectsForApp @ 0x18019371C (s_GetAlignedRectsForApp.c)
 *     ?SetRect@CDropFeedbackItem@@UEAAXPEBUtagRECT@@@Z @ 0x18045D310 (-SetRect@CDropFeedbackItem@@UEAAXPEBUtagRECT@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall ImmersiveApplicationLayout::ComputeAppVisualAlignment(const tagRECT *prcOld, const tagRECT *prcNew)
{
  __int64 result; // rax

  if ( prcNew->top != prcOld->top )
    return 2LL;
  if ( prcNew->bottom != prcOld->bottom )
    return 2LL;
  if ( prcNew->right != prcOld->right )
    return 2LL;
  result = 3LL;
  if ( prcNew->left >= prcOld->left )
    return 2LL;
  return result;
}
