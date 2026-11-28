/*
 * XREFs of ?DrawInsetRect@MultitaskingViewUtils@@YAXPEAUID2D1DeviceContext@@AEAUD2D_RECT_F@@PEAUID2D1SolidColorBrush@@H@Z @ 0x180433584
 * Callers:
 *     ?_RenderBackgroundVisual@CVirtualDesktopNewElement@@IEAAXPEAUID2D1DeviceContext@@AEBUtagSIZE@@@Z @ 0x180023088 (-_RenderBackgroundVisual@CVirtualDesktopNewElement@@IEAAXPEAUID2D1DeviceContext@@AEBUtagSIZE@@@Z.c)
 *     _lambda_9bdd028452c62575aae0b508394ce8a3_::operator() @ 0x180434064 (_lambda_9bdd028452c62575aae0b508394ce8a3_--operator().c)
 * Callees:
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

void __fastcall MultitaskingViewUtils::DrawInsetRect(
        MultitaskingViewUtils *this,
        const __m128i *a2,
        struct D2D_RECT_F *a3,
        struct ID2D1SolidColorBrush *a4)
{
  __m128i v4; // xmm0
  __int64 v5; // rax
  void (__fastcall *v6)(MultitaskingViewUtils *, __m128i *, struct D2D_RECT_F *); // rax
  __m128i v7; // [rsp+30h] [rbp-28h] BYREF

  v4 = _mm_loadu_si128(a2);
  v5 = *(_QWORD *)this;
  v7 = v4;
  v6 = *(void (__fastcall **)(MultitaskingViewUtils *, __m128i *, struct D2D_RECT_F *))(v5 + 128);
  *(float *)v7.m128i_i32 = *(float *)v4.m128i_i32 + (float)((float)(int)a4 * 0.5);
  *(float *)&v7.m128i_i32[2] = *(float *)&v4.m128i_i32[2] - (float)((float)(int)a4 * 0.5);
  *(float *)&v7.m128i_i32[1] = *(float *)&v4.m128i_i32[1] + (float)((float)(int)a4 * 0.5);
  *(float *)&v7.m128i_i32[3] = *(float *)&v4.m128i_i32[3] - (float)((float)(int)a4 * 0.5);
  v6(this, &v7, a3);
}
