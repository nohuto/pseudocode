/*
 * XREFs of sub_1803AE520 @ 0x1803AE520
 * Callers:
 *     <none>
 * Callees:
 *     sub_180056694 @ 0x180056694 (sub_180056694.c)
 *     sub_1803ADFCC @ 0x1803ADFCC (sub_1803ADFCC.c)
 *     sub_1803AEA54 @ 0x1803AEA54 (sub_1803AEA54.c)
 */

__int64 __fastcall sub_1803AE520(__int64 a1, __int64 a2, __int64 a3, DirectUI::Element **a4)
{
  DirectUI::Element *v7; // rax
  DirectUI::Element *v8; // rbx
  __int64 v9; // rdx
  int v10; // edi

  *a4 = 0LL;
  v7 = (DirectUI::Element *)sub_180056694(0x368uLL);
  v8 = v7;
  if ( v7 )
  {
    sub_1803ADFCC((__int64)v7);
    v10 = sub_1803AEA54(v8, v9, a2, a3);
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
