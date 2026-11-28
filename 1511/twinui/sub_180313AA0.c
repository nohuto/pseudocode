/*
 * XREFs of sub_180313AA0 @ 0x180313AA0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __fastcall sub_180313AA0(__int64 a1, bool a2)
{
  *(_BYTE *)(a1 + 1336) = a2;
  return DirectUI::Element::SetAccessible(*(DirectUI::Element **)(a1 + 336), a2);
}
