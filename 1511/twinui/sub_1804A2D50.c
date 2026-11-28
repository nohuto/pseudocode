/*
 * XREFs of sub_1804A2D50 @ 0x1804A2D50
 * Callers:
 *     <none>
 * Callees:
 *     GsDriverEntry_0 @ 0x1804719EC (GsDriverEntry_0.c)
 *     sub_1804A4080 @ 0x1804A4080 (sub_1804A4080.c)
 *     sub_1804A7194 @ 0x1804A7194 (sub_1804A7194.c)
 */

void __fastcall sub_1804A2D50(__int64 a1, __int64 a2, __int64 a3)
{
  DirectUI::TouchSlider *v5; // rcx
  DirectUI::TouchSlider *v6; // rcx
  DirectUI::TouchSlider *v7; // rcx
  char v8; // bp
  struct DirectUI::Element *v9; // rbx
  struct DirectUI::Element *v10; // rbx
  struct DirectUI::Element *v11; // rbx
  struct DirectUI::Element *v12; // rbx
  DirectUI::Element *v13; // rcx
  int v14; // ecx
  LONG Width; // eax
  LONG Height; // eax
  int v17; // r9d
  DirectUI::Element *v18; // rcx
  int v19; // ecx
  LONG v20; // eax
  LONG v21; // eax
  int v22; // r9d
  char v23; // [rsp+28h] [rbp-30h]
  char v24; // [rsp+28h] [rbp-30h]
  char v25; // [rsp+30h] [rbp-28h]
  char v26; // [rsp+30h] [rbp-28h]
  struct tagPOINT v27; // [rsp+60h] [rbp+8h] BYREF

  v5 = *(DirectUI::TouchSlider **)(a1 + 416);
  if ( v5
    && (*(DirectUI::TouchSlider **)a3 == v5
     || *(struct DirectUI::Button **)a3 == DirectUI::TouchSlider::GetThumbElement(v5)) )
  {
    v6 = *(DirectUI::TouchSlider **)(a1 + 416);
LABEL_9:
    v8 = 1;
    DirectUI::TouchSlider::SetIsContinuous(v6, 1);
    goto LABEL_22;
  }
  v7 = *(DirectUI::TouchSlider **)(a1 + 432);
  if ( v7
    && (*(DirectUI::TouchSlider **)a3 == v7
     || *(struct DirectUI::Button **)a3 == DirectUI::TouchSlider::GetThumbElement(v7)) )
  {
    v6 = *(DirectUI::TouchSlider **)(a1 + 432);
    goto LABEL_9;
  }
  v8 = 1;
  if ( *(_DWORD *)(a3 + 16) == 1
    && DirectUI::Element::GetParent(*(DirectUI::Element **)a3)
    && !*(_DWORD *)(a3 + 20)
    && (unsigned __int16)(*(_WORD *)(a3 + 32) - 37) <= 3u )
  {
    v9 = *(struct DirectUI::Element **)(a1 + 448);
    if ( DirectUI::Element::GetParent(*(DirectUI::Element **)a3) == v9 )
    {
      sub_1804A4080(a1, *(_QWORD *)(a1 + 184), a3, 3, 6, 18);
    }
    else
    {
      v10 = *(struct DirectUI::Element **)(a1 + 464);
      if ( DirectUI::Element::GetParent(*(DirectUI::Element **)a3) == v10 )
      {
        sub_1804A4080(a1, *(_QWORD *)(a1 + 192), a3, 2, 6, 12);
      }
      else
      {
        v11 = *(struct DirectUI::Element **)(a1 + 480);
        if ( DirectUI::Element::GetParent(*(DirectUI::Element **)a3) == v11 )
        {
          sub_1804A4080(a1, *(_QWORD *)(a1 + 216), a3, 4, 5, 20);
        }
        else
        {
          v12 = *(struct DirectUI::Element **)(a1 + 496);
          if ( DirectUI::Element::GetParent(*(DirectUI::Element **)a3) == v12 )
            sub_1804A4080(
              a1,
              *(_QWORD *)(a1 + 224),
              a3,
              1,
              **(_DWORD **)(a1 + 224) & 0xFFFFFFF,
              **(_DWORD **)(a1 + 224) & 0xFFFFFFF);
        }
      }
    }
  }
LABEL_22:
  if ( !*(_DWORD *)(a3 + 16) && (*(_DWORD *)(a3 + 20) & 0xFFFFFFFD) == 0 )
  {
    *(_QWORD *)(a1 + 572) = *(_QWORD *)(a3 + 32);
    if ( *(_QWORD *)(a1 + 256) != *(_QWORD *)a3 )
      GsDriverEntry_0(a1 + 248, *(DirectUI::Element **)a3);
    v13 = *(DirectUI::Element **)(a1 + 304);
    if ( v13 && !*(_DWORD *)(a1 + 560) )
    {
      DirectUI::Element::MapElementPoint(
        v13,
        *(struct DirectUI::Element **)a3,
        (const struct tagPOINT *)(a1 + 572),
        &v27);
      LOBYTE(v14) = v27.x >= 0
                 && (Width = DirectUI::Element::GetWidth(*(DirectUI::Element **)(a1 + 304)), v27.x < Width)
                 && v27.y >= 0
                 && (Height = DirectUI::Element::GetHeight(*(DirectUI::Element **)(a1 + 304)), v27.y < Height);
      if ( *(_BYTE *)(a1 + 48) != (_BYTE)v14 )
      {
        v17 = *(_DWORD *)(a1 + 100);
        v25 = *(_BYTE *)(a1 + 50);
        v23 = *(_BYTE *)(a1 + 49);
        *(_BYTE *)(a1 + 48) = v14;
        sub_1804A7194(v14, (unsigned int)&dword_1807593E0, a1 + 296, v17, v14, v23, v25);
      }
    }
    v18 = *(DirectUI::Element **)(a1 + 320);
    if ( v18 && !*(_DWORD *)(a1 + 564) )
    {
      DirectUI::Element::MapElementPoint(
        v18,
        *(struct DirectUI::Element **)a3,
        (const struct tagPOINT *)(a1 + 572),
        &v27);
      if ( v27.x < 0
        || (v20 = DirectUI::Element::GetWidth(*(DirectUI::Element **)(a1 + 320)), v27.x >= v20)
        || v27.y < 0
        || (v21 = DirectUI::Element::GetHeight(*(DirectUI::Element **)(a1 + 320)), v27.y >= v21) )
      {
        v8 = 0;
      }
      if ( *(_BYTE *)(a1 + 51) != v8 )
      {
        v22 = *(_DWORD *)(a1 + 104);
        v26 = *(_BYTE *)(a1 + 53);
        v24 = *(_BYTE *)(a1 + 52);
        *(_BYTE *)(a1 + 51) = v8;
        sub_1804A7194(v19, (unsigned int)&dword_180759980, a1 + 312, v22, v8, v24, v26);
      }
    }
  }
}
