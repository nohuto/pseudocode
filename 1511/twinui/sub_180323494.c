/*
 * XREFs of sub_180323494 @ 0x180323494
 * Callers:
 *     sub_180323160 @ 0x180323160 (sub_180323160.c)
 *     sub_180336988 @ 0x180336988 (sub_180336988.c)
 *     sub_180337540 @ 0x180337540 (sub_180337540.c)
 *     sub_180337A4C @ 0x180337A4C (sub_180337A4C.c)
 * Callees:
 *     sub_180140BA4 @ 0x180140BA4 (sub_180140BA4.c)
 *     sub_1802CC38C @ 0x1802CC38C (sub_1802CC38C.c)
 *     sub_180398514 @ 0x180398514 (sub_180398514.c)
 */

void __fastcall sub_180323494(__int64 a1, char a2)
{
  unsigned __int16 v4; // ax
  int v5; // edi
  unsigned int v6; // edx

  if ( !*(_QWORD *)(a1 + 456) )
  {
    v4 = StrToID(L"KeyboardFocusVisual");
    *(_QWORD *)(a1 + 456) = DirectUI::Element::FindDescendent((DirectUI::Element *)a1, v4);
  }
  if ( *(_QWORD *)(a1 + 456) )
  {
    v5 = sub_180398514(5LL, *(unsigned int *)(a1 + 440));
    if ( a2 && sub_1802CC38C((DirectUI::Element *)a1) )
    {
      DirectUI::Element::SetEdgeHighlightThickness(*(DirectUI::Element **)(a1 + 456), v5, v5, v5, v5);
      v6 = sub_180140BA4(0xDBu);
    }
    else
    {
      DirectUI::Element::SetEdgeHighlightThickness(*(DirectUI::Element **)(a1 + 456), 0, 0, 0, 0);
      v6 = 0;
    }
    DirectUI::Element::SetEdgeHighlightColor(*(DirectUI::Element **)(a1 + 456), v6);
  }
}
