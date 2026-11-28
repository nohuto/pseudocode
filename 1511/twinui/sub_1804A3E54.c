/*
 * XREFs of sub_1804A3E54 @ 0x1804A3E54
 * Callers:
 *     sub_1804A27B0 @ 0x1804A27B0 (sub_1804A27B0.c)
 * Callees:
 *     sub_180140BA4 @ 0x180140BA4 (sub_180140BA4.c)
 *     sub_1804A7194 @ 0x1804A7194 (sub_1804A7194.c)
 *     sub_1804A7374 @ 0x1804A7374 (sub_1804A7374.c)
 *     sub_1804A75DC @ 0x1804A75DC (sub_1804A75DC.c)
 */

__int64 __fastcall sub_1804A3E54(__int64 a1, __int64 a2)
{
  __int64 v3; // rdi
  struct DirectUI::Element *v4; // rdx
  LONG Width; // eax
  LONG Height; // eax
  char v7; // al
  int v8; // esi
  int v9; // eax
  int v10; // eax
  __int64 v11; // rdx
  COLORREF *v12; // r14
  __int64 v13; // r8
  int *v14; // r12
  COLORREF v15; // eax
  WORD *v16; // r9
  WORD *v17; // r8
  int v18; // eax
  __int64 v19; // rdx
  __int64 v20; // r8
  COLORREF v21; // eax
  WORD v23[2]; // [rsp+40h] [rbp-18h] BYREF
  WORD v24[2]; // [rsp+44h] [rbp-14h] BYREF
  _DWORD v25[4]; // [rsp+48h] [rbp-10h] BYREF
  struct tagPOINT pwSaturation; // [rsp+90h] [rbp+38h] BYREF
  WORD pwLuminance; // [rsp+98h] [rbp+40h] BYREF
  WORD v28; // [rsp+A0h] [rbp+48h] BYREF
  WORD pwHue; // [rsp+A8h] [rbp+50h] BYREF

  v3 = a1;
  v4 = *(struct DirectUI::Element **)(a1 + 256);
  if ( v4 )
  {
    DirectUI::Element::MapElementPoint(
      *(DirectUI::Element **)(*(_QWORD *)(a2 + 40) + 8LL),
      v4,
      (const struct tagPOINT *)(a1 + 572),
      &pwSaturation);
    v7 = 0;
    if ( pwSaturation.x >= 0 )
    {
      Width = DirectUI::Element::GetWidth(*(DirectUI::Element **)(*(_QWORD *)(a2 + 40) + 8LL));
      if ( pwSaturation.x < Width && pwSaturation.y >= 0 )
      {
        Height = DirectUI::Element::GetHeight(*(DirectUI::Element **)(*(_QWORD *)(a2 + 40) + 8LL));
        if ( pwSaturation.y < Height )
          v7 = 1;
      }
    }
    a1 = *(_QWORD *)(a2 + 16);
    if ( *(_BYTE *)a1 != v7 )
      *(_BYTE *)a1 = v7;
  }
  v8 = sub_1804A7374(a1, *(_QWORD *)(a2 + 48), *(_QWORD *)(a2 + 56), *(_QWORD *)(a2 + 72), *(_DWORD *)(a2 + 8));
  if ( v8 >= 0 )
  {
    if ( *(_BYTE *)(a2 + 4) )
      *(_BYTE *)(v3 + 50) = 0;
    v8 = sub_1804A7194(
           *(_QWORD *)(a2 + 24),
           *(_QWORD *)(a2 + 72),
           *(_QWORD *)(a2 + 40),
           *(_DWORD *)(a2 + 8),
           **(_BYTE **)(a2 + 16),
           **(_BYTE **)(a2 + 24),
           **(_BYTE **)(a2 + 32));
    if ( v8 >= 0 )
    {
      v9 = UxTheme_120(v25, 0LL);
      if ( *(_DWORD *)a2 )
      {
        if ( v9 < 0 )
          v18 = sub_180140BA4(9u);
        else
          v18 = v25[0];
        v19 = *(unsigned int *)(v3 + 104);
        v12 = (COLORREF *)(v3 + 556);
        v20 = *(unsigned int *)(v3 + 124);
        v14 = &dword_180759980;
        *(_DWORD *)(v3 + 552) = v18;
        if ( (unsigned __int8)sub_1804A75DC(&dword_180759980, v19, v20, v3 + 556) )
          goto LABEL_26;
        v21 = sub_180140BA4(0x10u);
        ColorRGBToHLS(v21, &pwHue, &pwLuminance, (WORD *)&pwSaturation);
        v16 = v24;
        v17 = v23;
      }
      else
      {
        if ( v9 < 0 )
          v10 = sub_180140BA4(0x10u);
        else
          v10 = v25[1];
        v11 = *(unsigned int *)(v3 + 100);
        v12 = (COLORREF *)(v3 + 552);
        v13 = *(unsigned int *)(v3 + 120);
        v14 = &dword_1807593E0;
        *(_DWORD *)(v3 + 556) = v10;
        if ( (unsigned __int8)sub_1804A75DC(&dword_1807593E0, v11, v13, v3 + 552) )
          goto LABEL_26;
        v15 = sub_180140BA4(9u);
        ColorRGBToHLS(v15, &pwHue, &pwLuminance, (WORD *)&pwSaturation);
        v16 = v23;
        v17 = v24;
      }
      ColorRGBToHLS(v14[20 * *(unsigned int *)(a2 + 8) + 1], &v28, v17, v16);
      *v12 = ColorHLSToRGB(v28, pwLuminance, pwSaturation.x) | 0xFF000000;
LABEL_26:
      SetTimer(*(HWND *)(v3 + 32), 1uLL, *(_DWORD *)(v3 + 96), TimerFunc);
    }
  }
  return (unsigned int)v8;
}
