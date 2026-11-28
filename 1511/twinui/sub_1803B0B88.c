/*
 * XREFs of sub_1803B0B88 @ 0x1803B0B88
 * Callers:
 *     sub_1803AEC70 @ 0x1803AEC70 (sub_1803AEC70.c)
 *     sub_1803AF0C0 @ 0x1803AF0C0 (sub_1803AF0C0.c)
 *     sub_1803AF250 @ 0x1803AF250 (sub_1803AF250.c)
 *     sub_1803B07A8 @ 0x1803B07A8 (sub_1803B07A8.c)
 * Callees:
 *     sub_180140BA4 @ 0x180140BA4 (sub_180140BA4.c)
 *     sub_1803B0208 @ 0x1803B0208 (sub_1803B0208.c)
 */

int __fastcall sub_1803B0B88(__int64 a1)
{
  unsigned __int16 v2; // ax
  DirectUI::Element *Descendent; // rsi
  unsigned __int16 v4; // ax
  DirectUI::Element *v5; // rbp
  DirectUI::Element *v6; // rbx
  unsigned int v7; // eax
  unsigned int v8; // eax
  unsigned int v9; // ecx
  unsigned int v10; // eax
  DirectUI::Element *v11; // rbx
  unsigned int v12; // eax
  unsigned int v13; // eax
  unsigned int v14; // eax
  struct DirectUI::Element *Parent; // rax
  struct DirectUI::Element *v16; // rbx

  v2 = StrToID(L"TriangleGlyph");
  Descendent = DirectUI::Element::FindDescendent((DirectUI::Element *)a1, v2);
  v4 = StrToID(L"ListTileDisplayName");
  v5 = DirectUI::Element::FindDescendent((DirectUI::Element *)a1, v4);
  if ( DirectUI::Element::GetSelected((DirectUI::Element *)a1) && *(_BYTE *)(a1 + 754) )
  {
    sub_1803B0208((DirectUI::Element **)a1);
    v6 = (DirectUI::Element *)qword_18075D858;
    v7 = sub_180140BA4(0x14u);
    DirectUI::Element::SetBackgroundColor(v6, v7);
    if ( Descendent )
    {
      v8 = sub_180140BA4(0x14u);
      DirectUI::Element::SetForegroundColor(Descendent, v8);
    }
    v9 = 223;
  }
  else if ( !DirectUI::Element::GetSelected((DirectUI::Element *)a1) || *(_BYTE *)(a1 + 754) )
  {
    if ( DirectUI::Element::GetSelected((DirectUI::Element *)a1) || !*(_BYTE *)(a1 + 754) )
    {
      v9 = 220;
    }
    else
    {
      sub_1803B0208((DirectUI::Element **)a1);
      v11 = (DirectUI::Element *)qword_18075D858;
      v12 = sub_180140BA4(0x12u);
      DirectUI::Element::SetBackgroundColor(v11, v12);
      if ( Descendent )
      {
        v13 = sub_180140BA4(0x10u);
        DirectUI::Element::SetForegroundColor(Descendent, v13);
      }
      v9 = 222;
    }
  }
  else
  {
    if ( Descendent )
    {
      v10 = sub_180140BA4(0x10u);
      DirectUI::Element::SetForegroundColor(Descendent, v10);
    }
    v9 = 221;
  }
  v14 = sub_180140BA4(v9);
  LODWORD(Parent) = DirectUI::Element::SetForegroundColor(v5, v14);
  if ( qword_18075D858 )
  {
    v16 = *(struct DirectUI::Element **)(a1 + 552);
    Parent = DirectUI::Element::GetParent((DirectUI::Element *)qword_18075D858);
    if ( Parent == v16 )
      LODWORD(Parent) = DirectUI::Element::SetVisible((DirectUI::Element *)qword_18075D858, *(_BYTE *)(a1 + 754));
  }
  return (int)Parent;
}
