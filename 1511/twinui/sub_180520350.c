/*
 * XREFs of sub_180520350 @ 0x180520350
 * Callers:
 *     <none>
 * Callees:
 *     sub_180056694 @ 0x180056694 (sub_180056694.c)
 *     sub_18051FF44 @ 0x18051FF44 (sub_18051FF44.c)
 *     sub_180520464 @ 0x180520464 (sub_180520464.c)
 */

__int64 __fastcall sub_180520350(__int64 a1, __int64 a2, __int64 a3, DirectUI::Element **a4)
{
  DirectUI::Element *v7; // rax
  DirectUI::Element *v8; // rbx
  int v9; // edi

  *a4 = 0LL;
  v7 = (DirectUI::Element *)sub_180056694(0x120uLL);
  v8 = v7;
  if ( v7 )
  {
    sub_18051FF44((__int64)v7);
    v9 = sub_180520464(v8, a2, a3);
    if ( v9 < 0 )
      DirectUI::Element::Destroy(v8, 0);
    else
      *a4 = v8;
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v9;
}
