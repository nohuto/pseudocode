/*
 * XREFs of sub_180045DE8 @ 0x180045DE8
 * Callers:
 *     sub_18002C980 @ 0x18002C980 (sub_18002C980.c)
 *     sub_1800638A4 @ 0x1800638A4 (sub_1800638A4.c)
 * Callees:
 *     sub_180007844 @ 0x180007844 (sub_180007844.c)
 */

__int64 *__fastcall sub_180045DE8(__int64 *a1, __int64 *a2)
{
  __int64 v3; // rcx
  __int64 v4; // rax
  __int64 v6; // [rsp+30h] [rbp+8h] BYREF

  v3 = 0LL;
  if ( &v6 != a2 )
  {
    v3 = *a2;
    *a2 = 0LL;
  }
  v4 = *a1;
  *a1 = v3;
  v6 = v4;
  sub_180007844(&v6);
  return a1;
}
