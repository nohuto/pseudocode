/*
 * XREFs of ?_GetContentLocation@CMultitaskingViewFrameElement@@AEAA?AUCRect@Geometry@@AEBUtagRECT@@@Z @ 0x1800D8AD4
 * Callers:
 *     ?v_LayoutChildren@CMultitaskingViewFrameElement@@MEAAXXZ @ 0x1800D8650 (-v_LayoutChildren@CMultitaskingViewFrameElement@@MEAAXXZ.c)
 *     ?_RefreshBackgroundThumbnails@CMultitaskingViewFrameElement@@AEAAJXZ @ 0x1800D8A20 (-_RefreshBackgroundThumbnails@CMultitaskingViewFrameElement@@AEAAJXZ.c)
 *     ?HitTestForLightDismiss@CMultitaskingViewFrameElement@@UEAA_NAEBUCPoint@Geometry@@@Z @ 0x18032C210 (-HitTestForLightDismiss@CMultitaskingViewFrameElement@@UEAA_NAEBUCPoint@Geometry@@@Z.c)
 *     ?_SetContentThumbnailRects@CMultitaskingViewFrameElement@@AEAAJPEAUIDCompThumbnail@@0@Z @ 0x18032C750 (-_SetContentThumbnailRects@CMultitaskingViewFrameElement@@AEAAJPEAUIDCompThumbnail@@0@Z.c)
 * Callees:
 *     ?ApplyMargins@RelativeMargins@@QEAA?AUCRect@Geometry@@AEBU23@@Z @ 0x1800D65E0 (-ApplyMargins@RelativeMargins@@QEAA-AUCRect@Geometry@@AEBU23@@Z.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 */

Geometry::CRect *__fastcall CMultitaskingViewFrameElement::_GetContentLocation(
        CMultitaskingViewFrameElement *this,
        Geometry::CRect *result,
        Geometry::CRect *rcClient)
{
  int cx; // edx
  int cy; // edx
  int top; // ecx
  Geometry::CRect source; // [rsp+20h] [rbp-38h] BYREF

  source = *rcClient;
  RelativeMargins::ApplyMargins(&this->_metrics.contentMargins, result, &source);
  cx = this->_metrics.contentMaxSize.cx;
  if ( cx > 0 && result->right - result->left > cx )
    InflateRect(result, (cx + result->left - result->right) / 2, 0);
  cy = this->_metrics.contentMaxSize.cy;
  if ( cy > 0 )
  {
    top = result->top;
    if ( result->bottom - top > cy )
      InflateRect(result, 0, (cy + top - result->bottom) / 2);
  }
  return result;
}
