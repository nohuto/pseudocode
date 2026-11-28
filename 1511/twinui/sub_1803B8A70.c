/*
 * XREFs of sub_1803B8A70 @ 0x1803B8A70
 * Callers:
 *     <none>
 * Callees:
 *     sub_180056694 @ 0x180056694 (sub_180056694.c)
 *     sub_1803B8810 @ 0x1803B8810 (sub_1803B8810.c)
 *     sub_1803B8CFC @ 0x1803B8CFC (sub_1803B8CFC.c)
 */

__int64 __fastcall sub_1803B8A70(__int64 a1, __int64 a2, __int64 a3, DirectUI::Element **a4)
{
  DirectUI::Element *v7; // rax
  DirectUI::Element *v8; // rbx
  int v9; // edi

  *a4 = 0LL;
  v7 = (DirectUI::Element *)sub_180056694(0x178uLL);
  v8 = v7;
  if ( v7 )
  {
    sub_1803B8810((__int64)v7);
    v9 = sub_1803B8CFC(v8, a2, a3);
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
