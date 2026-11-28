/*
 * XREFs of sub_18046C5A0 @ 0x18046C5A0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __fastcall sub_18046C5A0(__int64 a1, const unsigned __int16 *a2)
{
  DirectUI::Element *v2; // rcx

  if ( (*(_BYTE *)(a1 + 60) & 0x50) == 0x50 && (v2 = *(DirectUI::Element **)(a1 - 344)) != 0LL )
    return DirectUI::Element::SetContentString(v2, a2);
  else
    return -2147418113;
}
