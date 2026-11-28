/*
 * XREFs of sub_180306900 @ 0x180306900
 * Callers:
 *     sub_180306F38 @ 0x180306F38 (sub_180306F38.c)
 *     sub_1805BA328 @ 0x1805BA328 (sub_1805BA328.c)
 * Callees:
 *     sub_180306278 @ 0x180306278 (sub_180306278.c)
 */

__int64 __fastcall sub_180306900(_DWORD **a1, __int64 a2)
{
  _DWORD *v2; // rcx
  __int64 *v4; // [rsp+30h] [rbp+8h] BYREF
  __int64 v5; // [rsp+38h] [rbp+10h] BYREF

  v5 = a2;
  v2 = *a1;
  if ( !v2 || *v2 != 1 )
    return 2147500037LL;
  v4 = &v5;
  sub_180306278((__int64)v2, (__int64)&v4);
  return 0LL;
}
