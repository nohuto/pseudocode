/*
 * XREFs of ?GetDrawTextRectForCenteredGlyph@GDIHelpers@@YA?AUCRect@Geometry@@PEAUHDC__@@GAEBU23@@Z @ 0x18025420C
 * Callers:
 *     ?RenderCenteredGlyph@GDIHelpers@@YAXPEAUHDC__@@PEAUHFONT__@@GKKAEBUCRect@Geometry@@@Z @ 0x180254634 (-RenderCenteredGlyph@GDIHelpers@@YAXPEAUHDC__@@PEAUHFONT__@@GKKAEBUCRect@Geometry@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 */

Geometry::CRect *__fastcall GDIHelpers::GetDrawTextRectForCenteredGlyph(
        Geometry::CRect *result,
        HDC hdc,
        wchar_t glyph,
        const Geometry::CRect *rc)
{
  float v8; // xmm1_4
  float v9; // xmm3_4
  _GLYPHMETRICS glyphMetrics; // [rsp+40h] [rbp-148h] BYREF
  _OUTLINETEXTMETRICW metrics; // [rsp+60h] [rbp-128h] BYREF

  result->left = 0;
  result->top = 0;
  result->right = 0;
  result->bottom = 0;
  if ( GetOutlineTextMetricsW(hdc, 0xE8u, &metrics)
    && GetGlyphOutlineW(
         hdc,
         glyph,
         0,
         &glyphMetrics,
         0,
         0LL,
         &`GDIHelpers::GetDrawTextRectForCenteredGlyph'::`2'::identityMatrix) )
  {
    v8 = (float)(int)glyphMetrics.gmBlackBoxY * 0.5;
    v9 = (float)((float)(rc->bottom - rc->top) * 0.5) + (float)rc->top;
    *result = *rc;
    result->top = (int)(float)((float)((float)(v9 - v8) + (float)glyphMetrics.gmptGlyphOrigin.y)
                             - (float)metrics.otmTextMetrics.tmAscent);
  }
  return result;
}
