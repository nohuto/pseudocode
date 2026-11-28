/*
 * XREFs of ?_DrawEditStars@CRatingsControl@@AEAAXPEAUHDC__@@AEBURatingValue@@PEBUtagRECT@@H@Z @ 0x180355480
 * Callers:
 *     ?_Draw@CRatingsControl@@AEAAXPEAUHDC__@@AEBURatingValue@@PEBUtagRECT@@H@Z @ 0x180355358 (-_Draw@CRatingsControl@@AEAAXPEAUHDC__@@AEBURatingValue@@PEBUtagRECT@@H@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     ?GetStars@RatingValue@@QEBAIXZ @ 0x18010FCF8 (-GetStars@RatingValue@@QEBAIXZ.c)
 *     ?_DrawRestStars@CRatingsControl@@AEAAXPEAUHDC__@@AEBURatingValue@@PEBUtagRECT@@H@Z @ 0x1803555C8 (-_DrawRestStars@CRatingsControl@@AEAAXPEAUHDC__@@AEBURatingValue@@PEBUtagRECT@@H@Z.c)
 *     ?_SetDrawIncr@CRatingsControl@@AEAAXPEAJ0PEBUtagRECT@@PEAUHDC__@@@Z @ 0x180356374 (-_SetDrawIncr@CRatingsControl@@AEAAXPEAJ0PEBUtagRECT@@PEAUHDC__@@@Z.c)
 *     ?AdjustRectForPropCtrlFlags@@YAXHHHPEAUtagRECT@@@Z @ 0x1803931FC (-AdjustRectForPropCtrlFlags@@YAXHHHPEAUtagRECT@@@Z.c)
 *     ImageList_Draw @ 0x1804B5A44 (ImageList_Draw.c)
 */

void __fastcall CRatingsControl::_DrawEditStars(
        CRatingsControl *this,
        HDC hdc,
        const struct RatingValue *a3,
        const struct tagRECT *a4,
        int a5)
{
  int v5; // r11d
  __int64 v9; // rax
  int v10; // r14d
  unsigned int i; // edi
  _DWORD *v12; // rax
  int v13; // r8d
  unsigned int Stars; // eax
  unsigned int v15; // r8d
  int v16; // edx
  int x; // [rsp+30h] [rbp-48h] BYREF
  int v18; // [rsp+34h] [rbp-44h] BYREF
  struct tagRECT y; // [rsp+38h] [rbp-40h] BYREF

  v5 = *((_DWORD *)this + 58);
  if ( (a5 & 6) != 0 && (v5 & 2) == 0 )
  {
    v9 = *((_QWORD *)this + 18);
    y = *a4;
    AdjustRectForPropCtrlFlags(v5, *(_DWORD *)(v9 + 8), *(_DWORD *)(v9 + 12), &y);
    CRatingsControl::_SetDrawIncr(this, &x, &v18, &y, hdc);
    v10 = x;
    for ( i = 0; i < 5; ++i )
    {
      v12 = &unk_180584C8C;
      v13 = 5;
      do
      {
        if ( *((_DWORD *)this + 63) >= *v12 )
          break;
        --v13;
        --v12;
      }
      while ( v13 );
      Stars = RatingValue::GetStars(a3);
      if ( i >= v15 )
        v16 = *(_DWORD *)((i < Stars ? 0xC : 0) + *(_QWORD *)(*((_QWORD *)this + 18) + 24LL) + 12LL);
      else
        v16 = *(_DWORD *)((i < Stars ? 4 : 0) + *(_QWORD *)(*((_QWORD *)this + 18) + 24LL) + 16LL);
      ImageList_Draw(*((HIMAGELIST *)this + 16), v16, hdc, v10, y.top, 0);
      v10 += v18;
    }
  }
  else
  {
    CRatingsControl::_DrawRestStars(this, hdc, a3, a4, a5);
  }
}
