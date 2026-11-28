/*
 * XREFs of sub_1803BB910 @ 0x1803BB910
 * Callers:
 *     <none>
 * Callees:
 *     sub_180056694 @ 0x180056694 (sub_180056694.c)
 *     sub_1803BADB4 @ 0x1803BADB4 (sub_1803BADB4.c)
 *     sub_1803BBD8C @ 0x1803BBD8C (sub_1803BBD8C.c)
 */

__int64 __fastcall sub_1803BB910(__int64 a1, __int64 a2, __int64 a3, DirectUI::Element **a4)
{
  DirectUI::Element *v7; // rax
  DirectUI::Element *v8; // rbx
  int v9; // edi

  *a4 = 0LL;
  v7 = (DirectUI::Element *)sub_180056694(0x3B8uLL);
  v8 = v7;
  if ( v7 )
  {
    sub_1803BADB4((__int64)v7);
    v9 = sub_1803BBD8C(v8, 0LL, a2, a3);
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
