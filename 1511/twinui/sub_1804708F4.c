/*
 * XREFs of sub_1804708F4 @ 0x1804708F4
 * Callers:
 *     sub_18046B0A0 @ 0x18046B0A0 (sub_18046B0A0.c)
 *     sub_18046F8A4 @ 0x18046F8A4 (sub_18046F8A4.c)
 * Callees:
 *     <none>
 */

int __fastcall sub_1804708F4(__int64 a1)
{
  DirectUI::Element *v1; // rbx
  bool HasContent; // al

  if ( !*(_QWORD *)(a1 + 632) )
    return -2147467259;
  v1 = *(DirectUI::Element **)(a1 + 696);
  if ( !v1 )
    return -2147467259;
  HasContent = DirectUI::Element::HasContent(*(DirectUI::Element **)(a1 + 632));
  return DirectUI::Element::SetEnabled(v1, HasContent);
}
