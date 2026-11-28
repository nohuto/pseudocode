/*
 * XREFs of ?DrawInsetRect@MultitaskingViewUtils@@YAXPEAUID2D1DeviceContext@@AEAUD2D_RECT_F@@PEAUID2D1SolidColorBrush@@H@Z @ 0x1803318D4
 * Callers:
 *     ?_RenderBackgroundVisual@CVirtualDesktopNewElement@@IEAAXPEAUID2D1DeviceContext@@AEBUtagSIZE@@@Z @ 0x180331F14 (-_RenderBackgroundVisual@CVirtualDesktopNewElement@@IEAAXPEAUID2D1DeviceContext@@AEBUtagSIZE@@@Z.c)
 *     _lambda_3620ca84e17db7610b457f2d5c27bd2d_::operator() @ 0x180334FA8 (_lambda_3620ca84e17db7610b457f2d5c27bd2d_--operator().c)
 * Callees:
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

void __fastcall MultitaskingViewUtils::DrawInsetRect(
        ID2D1DeviceContext *context,
        const __m128i *rect,
        ID2D1SolidColorBrush *brush,
        int thickness)
{
  D2D_RECT_F v4; // xmm0
  ID2D1DeviceContext_vtbl *v5; // rax
  void (__fastcall *DrawRectangle)(ID2D1RenderTarget *, const D2D_RECT_F *, ID2D1Brush *, float, ID2D1StrokeStyle *); // rax
  D2D_RECT_F outlineCenterRect; // [rsp+30h] [rbp-28h] BYREF

  v4 = (D2D_RECT_F)_mm_loadu_si128(rect);
  v5 = context->__vftable;
  outlineCenterRect = v4;
  DrawRectangle = v5->DrawRectangle;
  outlineCenterRect.left = v4.left + (float)((float)thickness * 0.5);
  outlineCenterRect.right = v4.right - (float)((float)thickness * 0.5);
  outlineCenterRect.top = v4.top + (float)((float)thickness * 0.5);
  outlineCenterRect.bottom = v4.bottom - (float)((float)thickness * 0.5);
  ((void (__fastcall *)(ID2D1DeviceContext *, D2D_RECT_F *, ID2D1SolidColorBrush *))DrawRectangle)(
    context,
    &outlineCenterRect,
    brush);
}
