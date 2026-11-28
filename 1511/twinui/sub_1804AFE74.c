/*
 * XREFs of sub_1804AFE74 @ 0x1804AFE74
 * Callers:
 *     sub_1804AFB74 @ 0x1804AFB74 (sub_1804AFB74.c)
 * Callees:
 *     sub_180008134 @ 0x180008134 (sub_180008134.c)
 *     sub_1804ABA08 @ 0x1804ABA08 (sub_1804ABA08.c)
 *     sub_180548ADC @ 0x180548ADC (sub_180548ADC.c)
 */

__int64 __fastcall sub_1804AFE74(__int64 *a1, _WORD *a2, const unsigned __int16 *a3, __int64 a4, __int64 a5)
{
  int v7; // ebx

  v7 = 0;
  sub_180008134(a1 + 45, a4);
  sub_1804ABA08(a1 + 46, a5);
  if ( !a2 || !*a2 || (v7 = sub_180548ADC(a1, a2, 0LL), v7 >= 0) )
  {
    if ( a3 && *a3 )
      return (unsigned int)DirectUI::Element::SetID((DirectUI::Element *)a1, a3);
  }
  return (unsigned int)v7;
}
