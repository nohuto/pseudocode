/*
 * XREFs of sub_180470CA8 @ 0x180470CA8
 * Callers:
 *     sub_18046B1C0 @ 0x18046B1C0 (sub_18046B1C0.c)
 *     sub_18046DA64 @ 0x18046DA64 (sub_18046DA64.c)
 * Callees:
 *     <none>
 */

int __fastcall sub_180470CA8(__int64 a1)
{
  DirectUI::Element *v1; // rbx
  DirectUI::Element *v2; // rcx
  bool HasContent; // al

  v1 = *(DirectUI::Element **)(a1 + 432);
  if ( !v1 )
    return -2147467259;
  v2 = *(DirectUI::Element **)(a1 + 400);
  if ( !v2 )
    return -2147467259;
  HasContent = DirectUI::Element::HasContent(v2);
  return DirectUI::Element::SetEnabled(v1, HasContent);
}
