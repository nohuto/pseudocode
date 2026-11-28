/*
 * XREFs of sub_18056BA00 @ 0x18056BA00
 * Callers:
 *     sub_18056BBA0 @ 0x18056BBA0 (sub_18056BBA0.c)
 *     sub_18056BBAC @ 0x18056BBAC (sub_18056BBAC.c)
 * Callees:
 *     sub_180056694 @ 0x180056694 (sub_180056694.c)
 *     sub_180353880 @ 0x180353880 (sub_180353880.c)
 *     sub_180355460 @ 0x180355460 (sub_180355460.c)
 */

__int64 __fastcall sub_18056BA00(__int64 a1, struct DirectUI::Element *a2, unsigned int *a3, DirectUI::Element **a4)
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
    *(_QWORD *)v8 = &off_1806A02C8;
    *((_QWORD *)v8 + 26) = 0LL;
    v9 = DirectUI::Element::Initialize(v8, 0, a2, a3);
    if ( v9 >= 0 )
    {
      v9 = sub_180355460((__int64)v8);
      if ( v9 >= 0 )
        DirectUI::Element::DoubleBuffered(v8, 1);
    }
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
