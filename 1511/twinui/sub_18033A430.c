/*
 * XREFs of sub_18033A430 @ 0x18033A430
 * Callers:
 *     sub_180339B9C @ 0x180339B9C (sub_180339B9C.c)
 *     sub_180339F74 @ 0x180339F74 (sub_180339F74.c)
 *     sub_18033A30C @ 0x18033A30C (sub_18033A30C.c)
 *     sub_18033A59C @ 0x18033A59C (sub_18033A59C.c)
 * Callees:
 *     <none>
 */

struct DirectUI::Element *__fastcall sub_18033A430(DirectUI::Element *a1)
{
  unsigned __int16 v2; // ax

  v2 = StrToID(L"Text");
  return DirectUI::Element::FindDescendent(a1, v2);
}
