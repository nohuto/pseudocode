/*
 * XREFs of ?OnHintPaint@EdgeUiHint@@AEAAXPEAUHDC__@@@Z @ 0x18025431C
 * Callers:
 *     ?WndProc@EdgeUiHint@@AEAA_JI_K_J@Z @ 0x1802549DC (-WndProc@EdgeUiHint@@AEAA_JI_K_J@Z.c)
 * Callees:
 *     ?GetColor@CImmersiveColor@@SAKW4IMMERSIVE_COLOR_TYPE@@@Z @ 0x1800FC4C8 (-GetColor@CImmersiveColor@@SAKW4IMMERSIVE_COLOR_TYPE@@@Z.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     ?FillRectARGB@GDIHelpers@@YAXPEAUHDC__@@PEBUtagRECT@@EK_N@Z @ 0x180254100 (-FillRectARGB@GDIHelpers@@YAXPEAUHDC__@@PEBUtagRECT@@EK_N@Z.c)
 *     ?RenderCenteredGlyph@GDIHelpers@@YAXPEAUHDC__@@PEAUHFONT__@@GKKAEBUCRect@Geometry@@@Z @ 0x180254634 (-RenderCenteredGlyph@GDIHelpers@@YAXPEAUHDC__@@PEAUHFONT__@@GKKAEBUCRect@Geometry@@@Z.c)
 */

void __fastcall EdgeUiHint::OnHintPaint(EdgeUiHint *this, HDC hdc)
{
  unsigned int v4; // ebx
  unsigned __int8 v5; // r8
  __int64 Color; // rax
  int v7; // edx
  int v8; // r8d
  HFONT__ *obj; // rdx
  tagRECT rectGlyph; // [rsp+30h] [rbp-38h] BYREF
  tagRECT clientRect; // [rsp+40h] [rbp-28h] BYREF

  GetClientRect(this->m_hwnd, &clientRect);
  v4 = CImmersiveColor::GetColor(4u) & 0xFFFFFF;
  GDIHelpers::FillRectARGB(hdc, &clientRect, v5, v4);
  if ( this->m_font._obj )
  {
    Color = CImmersiveColor::GetColor(0x152u);
    v7 = (unsigned __int64)(21990232560LL * this->m_scaleFactor) >> 32;
    rectGlyph = clientRect;
    v8 = ((unsigned int)v7 >> 31) + (v7 >> 5);
    obj = this->m_font._obj;
    rectGlyph.top = (_mm_cvtsi128_si32(_mm_srli_si128((__m128i)clientRect, 12))
                   - _mm_cvtsi128_si32(_mm_srli_si128((__m128i)clientRect, 4))
                   - v8)
                  / 2;
    rectGlyph.bottom = v8 + rectGlyph.top;
    GDIHelpers::RenderCenteredGlyph(
      hdc,
      obj,
      (unsigned int)(this->m_edgeIndex - 2) <= 1 ? -6289 : -6268,
      v4,
      Color & 0xFFFFFF,
      (const Geometry::CRect *)&rectGlyph);
  }
}
