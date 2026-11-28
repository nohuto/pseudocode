/*
 * XREFs of sub_1803BD300 @ 0x1803BD300
 * Callers:
 *     sub_1803A06A0 @ 0x1803A06A0 (sub_1803A06A0.c)
 *     sub_1803BC3F0 @ 0x1803BC3F0 (sub_1803BC3F0.c)
 * Callees:
 *     <none>
 */

void __fastcall sub_1803BD300(__int64 a1, int a2)
{
  __int64 v2; // rsi
  int v4; // eax
  DirectUI::Element *v5; // rcx
  DirectUI::Element *v6; // rcx
  const unsigned __int16 *v7; // rdx
  DirectUI::Element *v8; // rcx
  unsigned __int16 v9; // ax
  struct DirectUI::Element *Descendent; // rax
  unsigned __int16 v11; // ax
  DirectUI::Element *v12; // rax
  DirectUI::Element *v13; // rcx

  v2 = a2;
  if ( *(_DWORD *)(a1 + 940) != a2 )
  {
    v4 = *(_DWORD *)(a1 + 880);
    *(_DWORD *)(a1 + 940) = a2;
    if ( v4 == 4 )
    {
      if ( *(_QWORD *)(a1 + 448) )
      {
        DirectUI::Element::SetClass((DirectUI::Element *)a1, off_1806C3E80[a2 + 24]);
        v5 = *(DirectUI::Element **)(a1 + 592);
        if ( v5 )
          DirectUI::Element::SetClass(v5, off_1806C3E80[v2]);
        v6 = *(DirectUI::Element **)(a1 + 576);
        if ( v6 )
        {
          v7 = off_1806C3E80[v2 + 8];
LABEL_26:
          DirectUI::Element::SetClass(v6, v7);
        }
      }
      else
      {
        v8 = *(DirectUI::Element **)(a1 + 496);
        if ( v8 )
          DirectUI::Element::SetClass(v8, off_1806C3E80[a2 + 12]);
        v6 = *(DirectUI::Element **)(a1 + 576);
        if ( v6 )
        {
          v7 = off_1806C3E80[v2 + 16];
          goto LABEL_26;
        }
      }
    }
    else
    {
      if ( v4 == 3 && !*(_QWORD *)(a1 + 592) )
      {
        v9 = StrToID(L"MouseHoverVisual");
        Descendent = DirectUI::Element::FindDescendent((DirectUI::Element *)a1, v9);
        if ( !Descendent )
          return;
        v6 = Descendent;
        v7 = off_1806C3E80[v2 + 28];
        goto LABEL_26;
      }
      if ( v4 == 6 )
      {
        v6 = *(DirectUI::Element **)(a1 + 464);
        if ( !v6 )
          return;
        v7 = off_1806C3E80[a2 + 20];
        goto LABEL_26;
      }
      if ( v4 == 5 )
      {
        v11 = StrToID(L"MouseHoverVisual");
        v12 = DirectUI::Element::FindDescendent((DirectUI::Element *)a1, v11);
        if ( v12 )
          DirectUI::Element::SetClass(v12, off_1806C3E80[v2 + 4]);
        v13 = *(DirectUI::Element **)(a1 + 608);
        if ( v13 )
          DirectUI::Element::SetClass(v13, off_1806C3E80[v2 + 32]);
        v6 = *(DirectUI::Element **)(a1 + 624);
        if ( v6 )
        {
          v7 = off_1806C3E80[v2 + 36];
          goto LABEL_26;
        }
      }
    }
  }
}
