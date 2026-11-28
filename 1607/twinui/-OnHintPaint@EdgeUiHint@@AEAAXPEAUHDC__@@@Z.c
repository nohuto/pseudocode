/*
 * XREFs of ?OnHintPaint@EdgeUiHint@@AEAAXPEAUHDC__@@@Z @ 0x180350380
 * Callers:
 *     ?WndProc@EdgeUiHint@@AEAA_JI_K_J@Z @ 0x180350970 (-WndProc@EdgeUiHint@@AEAA_JI_K_J@Z.c)
 * Callees:
 *     ?RenderCenteredGlyph@GDIHelpers@@YAXPEAUHDC__@@PEAUHFONT__@@GKKAEBUCRect@Geometry@@@Z @ 0x18001FCF4 (-RenderCenteredGlyph@GDIHelpers@@YAXPEAUHDC__@@PEAUHFONT__@@GKKAEBUCRect@Geometry@@@Z.c)
 *     ?FillRectARGB@GDIHelpers@@YAXPEAUHDC__@@PEBUtagRECT@@EK_N@Z @ 0x18002011C (-FillRectARGB@GDIHelpers@@YAXPEAUHDC__@@PEBUtagRECT@@EK_N@Z.c)
 *     ?GetColor@CImmersiveColor@@SAKW4IMMERSIVE_COLOR_TYPE@@@Z @ 0x18015BDB8 (-GetColor@CImmersiveColor@@SAKW4IMMERSIVE_COLOR_TYPE@@@Z.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 */

void __fastcall EdgeUiHint::OnHintPaint(EdgeUiHint *this, HDC a2)
{
  __int64 Color; // rax
  COLORREF v5; // ebx
  const struct tagRECT *v6; // r8
  __int64 v7; // rax
  int v8; // edx
  COLORREF v9; // r9d
  int v10; // r8d
  unsigned __int16 v11; // ax
  struct Geometry::CRect *v12[2]; // [rsp+30h] [rbp-38h] BYREF
  tagRECT Rect; // [rsp+40h] [rbp-28h] BYREF

  GetClientRect(*((HWND *)this + 5), &Rect);
  Color = CImmersiveColor::GetColor(4u);
  v5 = Color & 0xFFFFFF;
  GDIHelpers::FillRectARGB(a2, &Rect, v6, Color);
  if ( *((_QWORD *)this + 7) )
  {
    v7 = CImmersiveColor::GetColor(0x151u);
    v8 = (unsigned __int64)(21990232560LL * *((_DWORD *)this + 16)) >> 32;
    *(tagRECT *)v12 = Rect;
    v9 = v7 & 0xFFFFFF;
    v10 = ((unsigned int)v8 >> 31) + (v8 >> 5);
    HIDWORD(v12[0]) = (_mm_cvtsi128_si32(_mm_srli_si128((__m128i)Rect, 12))
                     - _mm_cvtsi128_si32(_mm_srli_si128((__m128i)Rect, 4))
                     - v10)
                    / 2;
    HIDWORD(v12[1]) = v10 + HIDWORD(v12[0]);
    v11 = -6289;
    if ( (unsigned int)(*((_DWORD *)this + 8) - 2) > 1 )
      v11 = -6268;
    GDIHelpers::RenderCenteredGlyph(a2, *((HDC *)this + 7), (const struct tagRECT *)v11, v5, v9, (HDC)v12);
  }
}
