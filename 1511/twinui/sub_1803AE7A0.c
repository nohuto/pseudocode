/*
 * XREFs of sub_1803AE7A0 @ 0x1803AE7A0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

bool __fastcall sub_1803AE7A0(__int64 a1)
{
  bool result; // al

  *(_BYTE *)(a1 + 384) = 1;
  result = DirectUI::Element::EnsureVisible((DirectUI::Element *)(a1 - 368));
  *(_BYTE *)(a1 + 384) = 0;
  return result;
}
