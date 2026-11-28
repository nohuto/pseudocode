/*
 * XREFs of sub_18046C1E0 @ 0x18046C1E0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_18046C1E0(__int64 a1, bool a2)
{
  DirectUI::Element::SetEnabled(*(DirectUI::Element **)(a1 + 304), a2);
  DirectUI::Element::SetEnabled(*(DirectUI::Element **)(a1 + 272), !a2);
  return 0LL;
}
