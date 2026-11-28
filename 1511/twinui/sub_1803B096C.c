/*
 * XREFs of sub_1803B096C @ 0x1803B096C
 * Callers:
 *     sub_1803AF010 @ 0x1803AF010 (sub_1803AF010.c)
 *     sub_1803AF380 @ 0x1803AF380 (sub_1803AF380.c)
 *     sub_1803AF8F0 @ 0x1803AF8F0 (sub_1803AF8F0.c)
 *     sub_1803AFAC0 @ 0x1803AFAC0 (sub_1803AFAC0.c)
 *     sub_1803B06F0 @ 0x1803B06F0 (sub_1803B06F0.c)
 * Callees:
 *     sub_1803B00E4 @ 0x1803B00E4 (sub_1803B00E4.c)
 *     sub_1803B05F8 @ 0x1803B05F8 (sub_1803B05F8.c)
 *     sub_18057CA98 @ 0x18057CA98 (sub_18057CA98.c)
 */

char __fastcall sub_1803B096C(__int64 a1, char a2)
{
  struct DirectUI::Element *Descendent; // rax
  DirectUI::Element *v5; // rdi
  unsigned __int16 v6; // ax
  DirectUI::Element *v7; // rdx
  struct HGADGET__ *DisplayNode; // rax
  struct HGADGET__ *v9; // rax
  struct HGADGET__ *v10; // rax

  LOBYTE(Descendent) = DirectUI::Element::IsHosted((DirectUI::Element *)a1);
  if ( (_BYTE)Descendent || !*(_BYTE *)(a1 + 756) )
  {
    v5 = 0LL;
    if ( *(_BYTE *)(a1 + 756) )
    {
      if ( *(_BYTE *)(a1 + 757) || *(_BYTE *)(a1 + 758) )
      {
        v6 = StrToID(L"TileContentElement");
        Descendent = DirectUI::Element::FindDescendent((DirectUI::Element *)a1, v6);
        v5 = Descendent;
      }
      else
      {
        v5 = (DirectUI::Element *)a1;
      }
    }
    v7 = *(DirectUI::Element **)(a1 + 736);
    if ( v5 != v7 )
    {
      if ( v7 )
      {
        if ( a2 )
          sub_1803B00E4((DirectUI::Element *)a1, v7, 0);
        else
          sub_1803B05F8((DirectUI::Element *)a1, v7, 0);
        DisplayNode = DirectUI::Element::GetDisplayNode(*(DirectUI::Element **)(a1 + 736));
        LOBYTE(Descendent) = ReleaseLayeredRef(DisplayNode);
      }
      if ( v5 )
      {
        sub_18057CA98(v5);
        v9 = DirectUI::Element::GetDisplayNode(v5);
        SetGadgetFlags(v9, 0x4000LL, 0x4000LL);
        v10 = DirectUI::Element::GetDisplayNode(v5);
        AddLayeredRef(v10);
        if ( a2 )
          LOBYTE(Descendent) = sub_1803B00E4((DirectUI::Element *)a1, v5, 1);
        else
          LOBYTE(Descendent) = sub_1803B05F8((DirectUI::Element *)a1, v5, 1);
      }
      *(_QWORD *)(a1 + 736) = v5;
    }
  }
  return (char)Descendent;
}
