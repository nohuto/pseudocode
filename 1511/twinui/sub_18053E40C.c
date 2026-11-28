/*
 * XREFs of sub_18053E40C @ 0x18053E40C
 * Callers:
 *     sub_18053D9B4 @ 0x18053D9B4 (sub_18053D9B4.c)
 *     sub_1805451E8 @ 0x1805451E8 (sub_1805451E8.c)
 *     sub_180545324 @ 0x180545324 (sub_180545324.c)
 * Callees:
 *     sub_18053E9C0 @ 0x18053E9C0 (sub_18053E9C0.c)
 */

int __fastcall sub_18053E40C(__int64 a1, bool a2)
{
  int result; // eax
  DirectUI::Element *v5; // rbx

  result = -2147019873;
  if ( *(_BYTE *)(a1 + 78) )
    v5 = *(DirectUI::Element **)(a1 + 40);
  else
    v5 = *(DirectUI::Element **)(a1 + 56);
  if ( v5 )
  {
    result = DirectUI::Element::SetEnabled(v5, a2);
    if ( result >= 0 )
      return sub_18053E9C0(a1, v5, (unsigned int)a2 + 3);
  }
  return result;
}
