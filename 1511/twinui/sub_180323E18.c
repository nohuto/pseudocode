/*
 * XREFs of sub_180323E18 @ 0x180323E18
 * Callers:
 *     sub_180323EB0 @ 0x180323EB0 (sub_180323EB0.c)
 * Callees:
 *     sub_180323900 @ 0x180323900 (sub_180323900.c)
 *     sub_180324220 @ 0x180324220 (sub_180324220.c)
 */

__int64 __fastcall sub_180323E18(__int64 a1, __int64 a2, DirectUI::Element **a3)
{
  DirectUI::Element *v6; // rsi
  DirectUI::Element *v7; // rax
  __int64 v8; // rdx
  DirectUI::Element *v9; // rdi
  int v10; // ebx

  *a3 = 0LL;
  v6 = 0LL;
  v7 = (DirectUI::Element *)sub_180323900();
  v9 = v7;
  if ( v7 )
  {
    v10 = sub_180324220(v7, v8, a1, a2);
    if ( v10 < 0 )
      DirectUI::Element::Destroy(v9, 0);
    else
      v6 = v9;
  }
  else
  {
    v10 = -2147024882;
  }
  if ( v10 >= 0 )
    *a3 = v6;
  return (unsigned int)v10;
}
