/*
 * XREFs of ?_SetContentThumbnailRects@CMultitaskingViewFrameElement@@AEAAJPEAUIDCompThumbnail@@0@Z @ 0x18032C750
 * Callers:
 *     ?_RefreshBackgroundThumbnails@CMultitaskingViewFrameElement@@AEAAJXZ @ 0x1800D8A20 (-_RefreshBackgroundThumbnails@CMultitaskingViewFrameElement@@AEAAJXZ.c)
 *     ?RuntimeClassInitialize@CMultitaskingViewFrameElement@@QEAAJAEBUFrameMetrics@@PEAUHWND__@@AEBVAsyncFrameEvents@@PEAUISwitchThumbnailFactory@@PEAUIMultitaskingViewElement@@4PEAUIAnimationCoordinator@@@Z @ 0x1800D8F24 (-RuntimeClassInitialize@CMultitaskingViewFrameElement@@QEAAJAEBUFrameMetrics@@PEAUHWND__@@AEBVAs.c)
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_GetContentLocation@CMultitaskingViewFrameElement@@AEAA?AUCRect@Geometry@@AEBUtagRECT@@@Z @ 0x1800D8AD4 (-_GetContentLocation@CMultitaskingViewFrameElement@@AEAA-AUCRect@Geometry@@AEBUtagRECT@@@Z.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CMultitaskingViewFrameElement::_SetContentThumbnailRects(
        CMultitaskingViewFrameElement *this,
        IDCompThumbnail *pDimmingLayerThumbnail,
        IDCompThumbnail *pGradientThumbnail)
{
  HRESULT v6; // ebx
  unsigned int v7; // edx
  Geometry::CRect rcContent; // [rsp+30h] [rbp-48h] BYREF
  Geometry::CRect rcGradient; // [rsp+40h] [rbp-38h] BYREF
  void *retaddr; // [rsp+78h] [rbp+0h]

  CMultitaskingViewFrameElement::_GetContentLocation(this, &rcContent, &this->_rcElementPosition);
  v6 = pDimmingLayerThumbnail->SetRect(pDimmingLayerThumbnail, &rcContent, None, 0LL);
  if ( v6 < 0 )
  {
    v7 = 762;
LABEL_3:
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      v7,
      "shell\\twinui\\multitaskingview\\lib\\frameelement.cpp",
      v6);
    return (unsigned int)v6;
  }
  if ( pGradientThumbnail )
  {
    rcGradient = rcContent;
    rcGradient.top = _mm_srli_si128(*(__m128i *)&rcContent, 8).m128i_i32[1]
                   - this->_metrics.contentDimmingMetrics.topVerticalOffset;
    v6 = pGradientThumbnail->SetRect(pGradientThumbnail, &rcGradient, None, 0LL);
    if ( v6 < 0 )
    {
      v7 = 767;
      goto LABEL_3;
    }
  }
  return 0LL;
}
