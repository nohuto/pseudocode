/*
 * XREFs of sub_1803A4260 @ 0x1803A4260
 * Callers:
 *     <none>
 * Callees:
 *     sub_180056694 @ 0x180056694 (sub_180056694.c)
 *     sub_1803A3B30 @ 0x1803A3B30 (sub_1803A3B30.c)
 *     sub_1803A4460 @ 0x1803A4460 (sub_1803A4460.c)
 */

__int64 __fastcall sub_1803A4260(__int64 a1, __int64 a2, __int64 a3, DirectUI::Element **a4)
{
  DirectUI::Element *v7; // rax
  DirectUI::Element *v8; // rbx
  __int64 v9; // rdx
  int v10; // edi

  *a4 = 0LL;
  v7 = (DirectUI::Element *)sub_180056694(0x1E8uLL);
  v8 = v7;
  if ( v7 )
  {
    sub_1803A3B30((__int64)v7);
    v10 = sub_1803A4460(v8, v9, a2, a3);
    if ( v10 < 0 )
      DirectUI::Element::Destroy(v8, 0);
    else
      *a4 = v8;
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v10;
}
