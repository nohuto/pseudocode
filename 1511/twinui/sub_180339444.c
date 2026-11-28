/*
 * XREFs of sub_180339444 @ 0x180339444
 * Callers:
 *     sub_180338878 @ 0x180338878 (sub_180338878.c)
 *     sub_180338BE0 @ 0x180338BE0 (sub_180338BE0.c)
 *     sub_180339200 @ 0x180339200 (sub_180339200.c)
 *     sub_180339598 @ 0x180339598 (sub_180339598.c)
 * Callees:
 *     <none>
 */

struct DirectUI::Element *__fastcall sub_180339444(DirectUI::Element *a1)
{
  unsigned __int16 v2; // ax

  v2 = StrToID(L"CommandButtonDisplayName");
  return DirectUI::Element::FindDescendent(a1, v2);
}
