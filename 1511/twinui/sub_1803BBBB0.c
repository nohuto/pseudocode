/*
 * XREFs of sub_1803BBBB0 @ 0x1803BBBB0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

bool __fastcall sub_1803BBBB0(__int64 a1)
{
  bool result; // al

  *(_BYTE *)(a1 + 484) = 1;
  result = DirectUI::Element::EnsureVisible((DirectUI::Element *)(a1 - 392));
  *(_BYTE *)(a1 + 484) = 0;
  return result;
}
