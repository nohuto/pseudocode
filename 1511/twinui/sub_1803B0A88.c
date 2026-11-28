/*
 * XREFs of sub_1803B0A88 @ 0x1803B0A88
 * Callers:
 *     sub_1803AFB30 @ 0x1803AFB30 (sub_1803AFB30.c)
 * Callees:
 *     sub_18005E6E0 @ 0x18005E6E0 (sub_18005E6E0.c)
 *     sub_180140BA4 @ 0x180140BA4 (sub_180140BA4.c)
 *     sub_180164B8C @ 0x180164B8C (sub_180164B8C.c)
 */

__int64 __fastcall sub_1803B0A88(DirectUI::Element *a1, __int64 a2, char a3)
{
  unsigned __int16 v6; // ax
  DirectUI::Element *Descendent; // rax
  DirectUI::Element *v8; // rbx
  __int64 v9; // rax
  unsigned int v10; // edx
  __int64 v11; // rax

  v6 = StrToID(L"Plate");
  Descendent = DirectUI::Element::FindDescendent(a1, v6);
  v8 = Descendent;
  if ( (a3 & 2) != 0 )
  {
    DirectUI::Element::SetEdgeHighlightThickness(Descendent, 1, 1, 1, 1);
    v9 = sub_180164B8C(*(_DWORD *)(a2 + 28), 452984831, 0.10196079);
    DirectUI::Element::SetEdgeHighlightColor(v8, v9 | 0xFF000000);
    v10 = *(_DWORD *)(a2 + 28);
  }
  else
  {
    if ( (unsigned int)sub_18005E6E0() )
    {
      DirectUI::Element::SetEdgeHighlightThickness(v8, 1, 1, 1, 1);
      v11 = sub_180140BA4(0xDBu);
      DirectUI::Element::SetEdgeHighlightColor(v8, v11 | 0xFF000000);
    }
    else
    {
      DirectUI::Element::SetEdgeHighlightThickness(v8, 0, 0, 0, 0);
    }
    v10 = sub_180140BA4(0x1Cu) | 0xFF000000;
  }
  DirectUI::Element::SetBackgroundColor(v8, v10);
  return 0LL;
}
