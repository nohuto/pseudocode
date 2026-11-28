/*
 * XREFs of sub_1803AE980 @ 0x1803AE980
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

struct DirectUI::Element *__fastcall sub_1803AE980(__int64 a1)
{
  unsigned __int16 v2; // ax

  v2 = StrToID(L"TileContentElement");
  return DirectUI::Element::FindDescendent((DirectUI::Element *)(a1 - 368), v2);
}
