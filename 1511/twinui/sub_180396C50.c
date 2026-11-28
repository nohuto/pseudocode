/*
 * XREFs of sub_180396C50 @ 0x180396C50
 * Callers:
 *     sub_180395EE4 @ 0x180395EE4 (sub_180395EE4.c)
 *     sub_180573A00 @ 0x180573A00 (sub_180573A00.c)
 * Callees:
 *     sub_180007414 @ 0x180007414 (sub_180007414.c)
 *     sub_18005A290 @ 0x18005A290 (sub_18005A290.c)
 */

__int64 *__fastcall sub_180396C50(__int64 *a1, __int64 a2)
{
  __int64 v5; // [rsp+30h] [rbp+8h] BYREF

  if ( *a1 != a2 )
  {
    v5 = a2;
    sub_180007414(&v5);
    v5 = *a1;
    *a1 = a2;
    sub_18005A290(&v5);
  }
  return a1;
}
