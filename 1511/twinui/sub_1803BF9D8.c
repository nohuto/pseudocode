/*
 * XREFs of sub_1803BF9D8 @ 0x1803BF9D8
 * Callers:
 *     sub_1803BFED0 @ 0x1803BFED0 (sub_1803BFED0.c)
 * Callees:
 *     sub_180056694 @ 0x180056694 (sub_180056694.c)
 *     sub_180353880 @ 0x180353880 (sub_180353880.c)
 *     sub_180355460 @ 0x180355460 (sub_180355460.c)
 */

__int64 __fastcall sub_1803BF9D8(__int64 a1, struct DirectUI::Element *a2, unsigned int *a3, DirectUI::Element **a4)
{
  DirectUI::Element *v7; // rax
  DirectUI::Element *v8; // rdi
  int v9; // ebx

  *a4 = 0LL;
  v7 = (DirectUI::Element *)sub_180056694(0xD8uLL);
  v8 = v7;
  if ( v7 )
  {
    sub_180353880((__int64)v7);
    *(_QWORD *)v8 = &off_180680B10;
    v9 = sub_180355460((__int64)v8);
    if ( v9 >= 0 )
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
