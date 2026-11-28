/*
 * XREFs of sub_18053E3A4 @ 0x18053E3A4
 * Callers:
 *     sub_18053BD54 @ 0x18053BD54 (sub_18053BD54.c)
 * Callees:
 *     <none>
 */

int __fastcall sub_18053E3A4(__int64 a1, int a2, int a3, __int64 a4, int a5, __int64 a6, unsigned int a7)
{
  DirectUI::Element *v9; // rcx
  int v10; // edx

  v9 = *(DirectUI::Element **)(a1 + 8);
  if ( a2 )
    v10 = 0;
  else
    v10 = 5;
  DirectUI::Element::SetMargin(v9, v10, 0, 0, 0);
  DirectUI::Element::SetBorderThickness(*(DirectUI::Element **)(a1 + 8), a3, 0, 0, 0);
  return DirectUI::Element::SetBorderColor(*(DirectUI::Element **)(a1 + 8), a7);
}
