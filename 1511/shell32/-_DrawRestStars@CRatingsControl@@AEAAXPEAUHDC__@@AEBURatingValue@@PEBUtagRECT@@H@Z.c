/*
 * XREFs of ?_DrawRestStars@CRatingsControl@@AEAAXPEAUHDC__@@AEBURatingValue@@PEBUtagRECT@@H@Z @ 0x180393B20
 * Callers:
 *     ?_Draw@CRatingsControl@@AEAAXPEAUHDC__@@AEBURatingValue@@PEBUtagRECT@@H@Z @ 0x1803938A0 (-_Draw@CRatingsControl@@AEAAXPEAUHDC__@@AEBURatingValue@@PEBUtagRECT@@H@Z.c)
 *     ?_DrawEditStars@CRatingsControl@@AEAAXPEAUHDC__@@AEBURatingValue@@PEBUtagRECT@@H@Z @ 0x1803939CC (-_DrawEditStars@CRatingsControl@@AEAAXPEAUHDC__@@AEBURatingValue@@PEBUtagRECT@@H@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?GetStars@RatingValue@@QEBAIXZ @ 0x180174D48 (-GetStars@RatingValue@@QEBAIXZ.c)
 *     ?ImageList_MirroredDraw@@YAHPEAUIImageList@@HPEAUHDC__@@HHI@Z @ 0x18024121C (-ImageList_MirroredDraw@@YAHPEAUIImageList@@HPEAUHDC__@@HHI@Z.c)
 *     ?_SetDrawIncr@CRatingsControl@@AEAAXPEAJ0PEBUtagRECT@@PEAUHDC__@@@Z @ 0x18039498C (-_SetDrawIncr@CRatingsControl@@AEAAXPEAJ0PEBUtagRECT@@PEAUHDC__@@@Z.c)
 *     ?AdjustRectForPropCtrlFlags@@YAXHHHPEAUtagRECT@@@Z @ 0x18046B334 (-AdjustRectForPropCtrlFlags@@YAXHHHPEAUtagRECT@@@Z.c)
 *     ImageList_Draw @ 0x180564AE8 (ImageList_Draw.c)
 */

void __fastcall CRatingsControl::_DrawRestStars(
        CRatingsControl *this,
        HDC hdc,
        const struct RatingValue *a3,
        const struct tagRECT *a4,
        char a5)
{
  __int64 v5; // rax
  int v9; // ecx
  __int64 v10; // rdx
  int v11; // r15d
  int v12; // r12d
  unsigned int v13; // ebx
  int v14; // esi
  unsigned int v15; // eax
  int v16; // edx
  int v17; // esi
  unsigned int Stars; // eax
  int v19; // edx
  int v20; // [rsp+30h] [rbp-58h] BYREF
  int x; // [rsp+34h] [rbp-54h] BYREF
  struct tagRECT y; // [rsp+38h] [rbp-50h] BYREF

  v5 = *((_QWORD *)this + 18);
  v9 = *((_DWORD *)this + 58);
  y = *a4;
  AdjustRectForPropCtrlFlags(v9, *(_DWORD *)(v5 + 8), *(_DWORD *)(v5 + 12), &y);
  v10 = *(_QWORD *)(*((_QWORD *)this + 18) + 24LL);
  v11 = *(_DWORD *)(v10 + 4LL * ((a5 & 2) != 0 ? 5 : 1));
  v12 = *(_DWORD *)(v10 + 4LL * ((a5 & 2) != 0 ? 3 : 0));
  CRatingsControl::_SetDrawIncr(this, &x, &v20, &y, hdc);
  v13 = 0;
  if ( (*((_DWORD *)this + 58) & 0x200) == 0 || (GetLayout(hdc) & 1) != 0 )
  {
    v17 = x;
    do
    {
      Stars = RatingValue::GetStars(a3);
      v19 = v12;
      if ( v13 < Stars )
        v19 = v11;
      ImageList_Draw(*((HIMAGELIST *)this + 16), v19, hdc, v17, y.top, 1u);
      v17 += v20;
      ++v13;
    }
    while ( v13 < 5 );
  }
  else if ( *((_QWORD *)this + 17) )
  {
    v14 = x;
    do
    {
      v15 = RatingValue::GetStars(a3);
      v16 = v12;
      if ( v13 < v15 )
        v16 = v11;
      ImageList_MirroredDraw(*((struct IImageList **)this + 17), v16, hdc, v14, y.top, 1u);
      v14 += v20;
      ++v13;
    }
    while ( v13 < 5 );
  }
}
