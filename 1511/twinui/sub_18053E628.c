/*
 * XREFs of sub_18053E628 @ 0x18053E628
 * Callers:
 *     sub_1805454F4 @ 0x1805454F4 (sub_1805454F4.c)
 *     sub_1805455D8 @ 0x1805455D8 (sub_1805455D8.c)
 * Callees:
 *     <none>
 */

int __fastcall sub_18053E628(__int64 a1, char a2)
{
  return DirectUI::Element::SetLayoutPos(*(DirectUI::Element **)(a1 + 64), a2 != 0 ? 2 : -3);
}
