/*
 * XREFs of ?_GetLayoutRects@CSwitchItemElement@@IEAAXPEAUCRect@Geometry@@00@Z @ 0x1800C8A18
 * Callers:
 *     ?GetThumbnailLocation@CSwitchItemElement@@UEAA?AUCRect@Geometry@@XZ @ 0x180327DF0 (-GetThumbnailLocation@CSwitchItemElement@@UEAA-AUCRect@Geometry@@XZ.c)
 *     ?HitTest@CSwitchItemElement@@UEAA_NAEBUCPoint@Geometry@@@Z @ 0x180327E90 (-HitTest@CSwitchItemElement@@UEAA_NAEBUCPoint@Geometry@@@Z.c)
 * Callees:
 *     ?IsBiDiLocale@@YAHK@Z @ 0x1800A9DE8 (-IsBiDiLocale@@YAHK@Z.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     GetThreadUILanguage_0 @ 0x180121420 (GetThreadUILanguage_0.c)
 *     ?_CalcThumbnailRect@CSwitchItemElement@@IEAA?AUCRect@Geometry@@AEBU23@@Z @ 0x180186AC8 (-_CalcThumbnailRect@CSwitchItemElement@@IEAA-AUCRect@Geometry@@AEBU23@@Z.c)
 */

// local variable allocation has failed, the output may be wrong!
void __fastcall CSwitchItemElement::_GetLayoutRects(
        CSwitchItemElement *this,
        Geometry::CRect *prcCloseButton,
        Geometry::CRect *prcLabel,
        Geometry::CRect *prcThumbnail)
{
  int v5; // ebx
  int cy; // edx
  int cxLeftWidth; // eax
  int v11; // edi
  int v12; // edi
  Geometry::CRect v13; // xmm0
  int v14; // r13d
  int right; // esi
  int v16; // ecx
  int v17; // edx
  bool v18; // zf
  LANGID ThreadUILanguage_0; // ax
  int v20; // ecx
  int v21; // esi
  int v22; // ebx
  int v23; // eax
  __m256i rcCloseButton; // [rsp+20h] [rbp-58h] OVERLAPPED BYREF
  Geometry::CRect rcLabel; // [rsp+40h] [rbp-38h]
  Geometry::CRect rcThumbnailBounds; // [rsp+50h] [rbp-28h] BYREF

  v5 = this->_rcElementPosition.right - this->_rcElementPosition.left;
  cy = this->_metrics.desiredIconSize.cy;
  rcCloseButton.m256i_i32[7] = this->_rcElementPosition.bottom - this->_rcElementPosition.top;
  cxLeftWidth = this->_metrics.itemBorder.cxLeftWidth;
  rcCloseButton.m256i_i64[2] = 0LL;
  rcCloseButton.m256i_i32[6] = v5;
  v11 = v5 - this->_metrics.itemBorder.cxRightWidth;
  rcCloseButton.m256i_i32[0] = cxLeftWidth;
  rcCloseButton.m256i_i32[1] = this->_metrics.itemBorder.cyTopHeight;
  *(__int64 *)((char *)&rcCloseButton.m256i_i64[1] + 4) = (unsigned int)(rcCloseButton.m256i_i32[7]
                                                                       - this->_metrics.itemBorder.cyBottomHeight);
  rcCloseButton.m256i_i32[2] = v11;
  v12 = v11 - this->_metrics.closeButtonMargins.cxRightWidth;
  v13 = *(Geometry::CRect *)rcCloseButton.m256i_i8;
  v14 = v12 - this->_metrics.closeButtonMetrics.buttonSize.cx;
  rcCloseButton.m256i_i32[1] += this->_metrics.closeButtonMargins.cyTopHeight;
  rcCloseButton.m256i_i32[3] = this->_metrics.closeButtonMetrics.buttonSize.cy + rcCloseButton.m256i_i32[1];
  rcLabel = v13;
  right = v13.right;
  v16 = this->_metrics.iconMargins.cyTopHeight + v13.top;
  v17 = v16 + cy;
  rcThumbnailBounds = v13;
  v18 = this->_spCloseButton.ptr_ == 0LL;
  rcLabel.bottom = v17;
  if ( !v18 )
    right = v14;
  rcLabel.top = v16;
  rcThumbnailBounds.top = this->_metrics.iconMargins.cyBottomHeight + v17;
  rcCloseButton.m256i_i32[2] = v12;
  rcCloseButton.m256i_i32[0] = v14;
  rcLabel.right = right;
  CSwitchItemElement::_CalcThumbnailRect(this, (Geometry::CRect *)&rcCloseButton.m256i_u64[2], &rcThumbnailBounds);
  ThreadUILanguage_0 = GetThreadUILanguage_0();
  if ( (unsigned int)IsBiDiLocale(ThreadUILanguage_0) )
  {
    rcCloseButton.m256i_i32[0] = v5 - v12;
    v20 = v5 - right;
    rcCloseButton.m256i_i32[2] = v5 - v14;
    v21 = v5 - rcLabel.left;
    rcLabel.left = v20;
    v22 = v5 - rcCloseButton.m256i_i32[6];
    rcLabel.right = v21;
    v23 = v22 - rcCloseButton.m256i_i32[4];
    rcCloseButton.m256i_i32[4] = v22;
    rcCloseButton.m256i_i32[6] += v23;
  }
  if ( prcCloseButton )
    *prcCloseButton = *(Geometry::CRect *)rcCloseButton.m256i_i8;
  if ( prcLabel )
    *prcLabel = rcLabel;
  if ( prcThumbnail )
    *prcThumbnail = *(Geometry::CRect *)&rcCloseButton.m256i_u64[2];
}
