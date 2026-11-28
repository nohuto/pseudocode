/*
 * XREFs of ?_CalculateVisibleImageSizeAfterClip@CMultimonSpanLayout@CMultimonWallpaperState@@QEBANPEBUtagRECT@@@Z @ 0x18044B2C0
 * Callers:
 *     ?_ClipRectangle@CMultimonSpanLayout@CMultimonWallpaperState@@QEAAXPEBUtagRECT@@@Z @ 0x18044B63C (-_ClipRectangle@CMultimonSpanLayout@CMultimonWallpaperState@@QEAAXPEBUtagRECT@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 */

double __fastcall CMultimonWallpaperState::CMultimonSpanLayout::_CalculateVisibleImageSizeAfterClip(
        CMultimonWallpaperState::CMultimonSpanLayout *this,
        const struct tagRECT *a2)
{
  double v3; // xmm0_8
  double v4; // xmm3_8
  double v5; // xmm2_8
  tagRECT rcDst; // [rsp+20h] [rbp-28h] BYREF

  rcDst = *(tagRECT *)((char *)this + 8);
  SubtractRect(&rcDst, &rcDst, a2);
  v3 = (double)*((int *)this + 1);
  v4 = (double)*(int *)this;
  v5 = fmin((double)(rcDst.right - rcDst.left) / v4, (double)(rcDst.bottom - rcDst.top) / v3);
  return v3 * v5 * (v4 * v5);
}
