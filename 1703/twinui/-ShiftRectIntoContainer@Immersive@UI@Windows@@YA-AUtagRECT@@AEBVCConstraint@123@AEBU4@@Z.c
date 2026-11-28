/*
 * XREFs of ?ShiftRectIntoContainer@Immersive@UI@Windows@@YA?AUtagRECT@@AEBVCConstraint@123@AEBU4@@Z @ 0x1804D4ED4
 * Callers:
 *     ?PositionRelativeOnSide@Immersive@UI@Windows@@YA?AUtagRECT@@AEBVCConstraint@123@AEBU4@W4FLYOUT_PLACEMENT@@0@Z @ 0x1804D4A34 (-PositionRelativeOnSide@Immersive@UI@Windows@@YA-AUtagRECT@@AEBVCConstraint@123@AEBU4@W4FLYOUT_P.c)
 *     ?QueryRelativePosition@Immersive@UI@Windows@@YA?AUtagRECT@@AEBVCConstraint@123@AEBUtagSIZE@@AEBU4@W4FLYOUT_PLACEMENT@@PEAW47@@Z @ 0x1804D4B3C (-QueryRelativePosition@Immersive@UI@Windows@@YA-AUtagRECT@@AEBVCConstraint@123@AEBUtagSIZE@@AEBU.c)
 * Callees:
 *     <none>
 */

tagRECT *__fastcall Windows::UI::Immersive::ShiftRectIntoContainer(
        tagRECT *result,
        const Windows::UI::Immersive::CConstraint *container,
        const tagRECT *rcToShift)
{
  struct tagRECT v3; // xmm0
  int left; // edx
  int v7; // edx
  int right; // edx
  int top; // r8d
  int v10; // r8d
  __m128i v11; // xmm0
  int v12; // r8d
  int bottom; // r8d
  int v14; // r8d
  struct tagRECT rc; // [rsp+20h] [rbp-10h] BYREF

  v3 = *rcToShift;
  left = container->left;
  *result = *rcToShift;
  if ( result->left >= left )
  {
    right = container->right;
    if ( result->right <= right )
      goto LABEL_6;
    v7 = result->left + right - result->right - _mm_cvtsi128_si32((__m128i)v3);
  }
  else
  {
    v7 = left - _mm_cvtsi128_si32((__m128i)v3);
  }
  top = result->top;
  rc = v3;
  OffsetRect(&rc, v7, top - v3.top);
  *result = rc;
LABEL_6:
  v10 = container->top;
  if ( result->top < v10 )
  {
    v11 = *(__m128i *)result;
    rc = *result;
    v12 = v10 - rc.top;
LABEL_10:
    OffsetRect(&rc, result->left - _mm_cvtsi128_si32(v11), v12);
    *result = rc;
    return result;
  }
  bottom = container->bottom;
  if ( result->bottom > bottom )
  {
    v14 = bottom - result->bottom;
    v11 = *(__m128i *)result;
    rc = *result;
    v12 = result->top + v14 - rc.top;
    goto LABEL_10;
  }
  return result;
}
