/*
 * XREFs of sub_180339474 @ 0x180339474
 * Callers:
 *     sub_1803394B0 @ 0x1803394B0 (sub_1803394B0.c)
 *     sub_180339598 @ 0x180339598 (sub_180339598.c)
 *     sub_18033A30C @ 0x18033A30C (sub_18033A30C.c)
 *     sub_18033A460 @ 0x18033A460 (sub_18033A460.c)
 * Callees:
 *     <none>
 */

struct DirectUI::Element *__fastcall sub_180339474(DirectUI::Element *a1)
{
  unsigned __int16 v2; // ax

  v2 = StrToID(L"Glyph");
  return DirectUI::Element::FindDescendent(a1, v2);
}
