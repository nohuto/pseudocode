/*
 * XREFs of sub_18046C850 @ 0x18046C850
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __fastcall sub_18046C850(__int64 a1, const unsigned __int16 *a2)
{
  DirectUI::Element *v2; // rcx

  v2 = *(DirectUI::Element **)(a1 + 168);
  if ( v2 )
    return DirectUI::Element::SetContentString(v2, a2);
  else
    return -2147467259;
}
