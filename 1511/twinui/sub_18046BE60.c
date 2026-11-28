/*
 * XREFs of sub_18046BE60 @ 0x18046BE60
 * Callers:
 *     sub_18046F8A4 @ 0x18046F8A4 (sub_18046F8A4.c)
 * Callees:
 *     <none>
 */

int __fastcall sub_18046BE60(__int64 a1, const unsigned __int16 *a2)
{
  if ( !*(_QWORD *)(a1 + 696) )
    return -2147467259;
  if ( *a2 )
    return DirectUI::Element::SetContentString(*(DirectUI::Element **)(a1 + 696), a2);
  return sub_18046F610(a1, a2, 0LL);
}
