/*
 * XREFs of sub_18053E578 @ 0x18053E578
 * Callers:
 *     sub_1805449F4 @ 0x1805449F4 (sub_1805449F4.c)
 *     sub_180544DF8 @ 0x180544DF8 (sub_180544DF8.c)
 *     sub_180546410 @ 0x180546410 (sub_180546410.c)
 * Callees:
 *     sub_18053EC9C @ 0x18053EC9C (sub_18053EC9C.c)
 */

int __fastcall sub_18053E578(__int64 a1, const unsigned __int16 *a2)
{
  DirectUI::Element *v3; // rcx
  const unsigned __int16 *v4; // rbx
  int result; // eax
  __int64 v6; // rcx

  v3 = *(DirectUI::Element **)(a1 + 24);
  v4 = a2;
  result = -2147019873;
  if ( v3 )
  {
    if ( !a2 || !*a2 )
      a2 = L" ";
    result = DirectUI::Element::SetContentString(v3, a2);
    if ( result >= 0 )
      return sub_18053EC9C(v6, *(_QWORD *)(a1 + 24), 8814LL, v4);
  }
  return result;
}
