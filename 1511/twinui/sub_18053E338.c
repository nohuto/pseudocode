/*
 * XREFs of sub_18053E338 @ 0x18053E338
 * Callers:
 *     sub_180542CB4 @ 0x180542CB4 (sub_180542CB4.c)
 *     sub_1805448BC @ 0x1805448BC (sub_1805448BC.c)
 *     sub_1805449F4 @ 0x1805449F4 (sub_1805449F4.c)
 *     sub_180544DF8 @ 0x180544DF8 (sub_180544DF8.c)
 *     sub_180546410 @ 0x180546410 (sub_180546410.c)
 * Callees:
 *     sub_18053EC9C @ 0x18053EC9C (sub_18053EC9C.c)
 */

int __fastcall sub_18053E338(__int64 a1, const unsigned __int16 *a2)
{
  const unsigned __int16 *v2; // rbx
  int result; // eax
  __int64 v5; // rcx

  v2 = a2;
  result = -2147019873;
  if ( *(_QWORD *)(a1 + 24) )
  {
    if ( !a2 || !*a2 )
      a2 = L" ";
    result = DirectUI::Element::SetContentString(*(DirectUI::Element **)(a1 + 16), a2);
    if ( result >= 0 )
      return sub_18053EC9C(v5, *(_QWORD *)(a1 + 16), 8815LL, v2);
  }
  return result;
}
