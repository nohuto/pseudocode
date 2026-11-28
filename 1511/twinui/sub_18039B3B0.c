/*
 * XREFs of sub_18039B3B0 @ 0x18039B3B0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

struct DirectUI::Element *__fastcall sub_18039B3B0(__int64 a1)
{
  unsigned __int16 v2; // ax

  v2 = StrToID(L"MultiTileRearrangeAdornment");
  return DirectUI::Element::FindDescendent((DirectUI::Element *)(a1 - 512), v2);
}
