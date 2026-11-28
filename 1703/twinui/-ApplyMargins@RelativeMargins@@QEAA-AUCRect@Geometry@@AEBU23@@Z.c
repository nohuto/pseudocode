/*
 * XREFs of ?ApplyMargins@RelativeMargins@@QEAA?AUCRect@Geometry@@AEBU23@@Z @ 0x1800D65E0
 * Callers:
 *     ?_GetIdealChildLocation@CScrollViewerHost@@AEAA?AUCRect@Geometry@@XZ @ 0x1800D60C4 (-_GetIdealChildLocation@CScrollViewerHost@@AEAA-AUCRect@Geometry@@XZ.c)
 *     ?_GetContentLocation@CMultitaskingViewFrameElement@@AEAA?AUCRect@Geometry@@AEBUtagRECT@@@Z @ 0x1800D8AD4 (-_GetContentLocation@CMultitaskingViewFrameElement@@AEAA-AUCRect@Geometry@@AEBUtagRECT@@@Z.c)
 *     ?IsExternalDrag@ElementDragData@@AEAA_NXZ @ 0x18033AC48 (-IsExternalDrag@ElementDragData@@AEAA_NXZ.c)
 * Callees:
 *     <none>
 */

Geometry::CRect *__fastcall RelativeMargins::ApplyMargins(
        RelativeMargins *this,
        Geometry::CRect *result,
        const Geometry::CRect *source)
{
  int v3; // eax
  long double v4; // xmm3_8
  double top; // xmm0_8
  double v6; // xmm1_8
  long double v7; // xmm2_8
  long double v8; // xmm1_8
  double right; // xmm0_8
  int v10; // eax
  __m128i v11; // xmm0

  v3 = source->right - source->left;
  *result = *source;
  v4 = (double)v3 * this->rightRatio;
  top = (double)result->top;
  result->left = (int)((double)v3 * this->leftRatio + (double)result->left);
  v6 = (double)(source->bottom - source->top);
  v7 = v6 * this->bottomRatio;
  v8 = v6 * this->topRatio + top;
  right = (double)result->right;
  result->top = (int)v8;
  v10 = (int)(right - v4);
  v11 = _mm_cvtsi32_si128(result->bottom);
  result->right = v10;
  result->bottom = (int)(_mm_cvtepi32_pd(v11).m128d_f64[0] - v7);
  return result;
}
