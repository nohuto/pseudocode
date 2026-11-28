/*
 * XREFs of sub_1803A41E0 @ 0x1803A41E0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180056694 @ 0x180056694 (sub_180056694.c)
 *     sub_1803A3B30 @ 0x1803A3B30 (sub_1803A3B30.c)
 *     sub_1803A4460 @ 0x1803A4460 (sub_1803A4460.c)
 */

__int64 __fastcall sub_1803A41E0(__int64 a1, __int64 a2, DirectUI::Element **a3)
{
  DirectUI::Element *v5; // rax
  DirectUI::Element *v6; // rbx
  __int64 v7; // rdx
  int v8; // edi

  *a3 = 0LL;
  v5 = (DirectUI::Element *)sub_180056694(0x1E8uLL);
  v6 = v5;
  if ( v5 )
  {
    sub_1803A3B30((__int64)v5);
    v8 = sub_1803A4460(v6, v7, a2, 0LL);
    if ( v8 < 0 )
      DirectUI::Element::Destroy(v6, 0);
    else
      *a3 = v6;
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v8;
}
