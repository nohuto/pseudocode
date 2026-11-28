/*
 * XREFs of sub_1803B3650 @ 0x1803B3650
 * Callers:
 *     <none>
 * Callees:
 *     sub_180056694 @ 0x180056694 (sub_180056694.c)
 *     sub_1803B346C @ 0x1803B346C (sub_1803B346C.c)
 */

__int64 __fastcall sub_1803B3650(__int64 a1, struct DirectUI::Element *a2, unsigned int *a3, DirectUI::RichText **a4)
{
  DirectUI::RichText *v7; // rax
  DirectUI::RichText *v8; // rbx
  int v9; // edi

  *a4 = 0LL;
  v7 = (DirectUI::RichText *)sub_180056694(0x198uLL);
  v8 = v7;
  if ( v7 )
  {
    sub_1803B346C((__int64)v7);
    v9 = DirectUI::RichText::Initialize(v8, a2, a3);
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
