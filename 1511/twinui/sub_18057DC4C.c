/*
 * XREFs of sub_18057DC4C @ 0x18057DC4C
 * Callers:
 *     sub_18057E170 @ 0x18057E170 (sub_18057E170.c)
 * Callees:
 *     sub_180056694 @ 0x180056694 (sub_180056694.c)
 *     sub_180353880 @ 0x180353880 (sub_180353880.c)
 */

__int64 __fastcall sub_18057DC4C(__int64 a1, struct DirectUI::Element *a2, unsigned int *a3, DirectUI::Element **a4)
{
  DirectUI::Element *v7; // rax
  DirectUI::Element *v8; // rbx
  int v9; // edi

  *a4 = 0LL;
  v7 = (DirectUI::Element *)sub_180056694(0xD8uLL);
  v8 = v7;
  if ( v7 )
  {
    sub_180353880((__int64)v7);
    *((_QWORD *)v8 + 26) = 0LL;
    *(_QWORD *)v8 = &off_1806A0840;
    v9 = DirectUI::Element::Initialize(v8, 0, a2, a3);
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
