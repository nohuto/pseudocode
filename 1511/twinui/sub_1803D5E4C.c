/*
 * XREFs of sub_1803D5E4C @ 0x1803D5E4C
 * Callers:
 *     sub_1800CC410 @ 0x1800CC410 (sub_1800CC410.c)
 *     sub_1803E4704 @ 0x1803E4704 (sub_1803E4704.c)
 *     sub_1805750AC @ 0x1805750AC (sub_1805750AC.c)
 *     sub_180594A14 @ 0x180594A14 (sub_180594A14.c)
 *     sub_180594E1C @ 0x180594E1C (sub_180594E1C.c)
 * Callees:
 *     sub_180007414 @ 0x180007414 (sub_180007414.c)
 *     sub_1800CA7D0 @ 0x1800CA7D0 (sub_1800CA7D0.c)
 */

__int64 *__fastcall sub_1803D5E4C(__int64 *a1, __int64 *a2)
{
  __int64 v2; // rdi
  __int64 v5; // [rsp+30h] [rbp+8h] BYREF

  v2 = *a2;
  if ( *a1 != *a2 )
  {
    v5 = *a2;
    sub_180007414(&v5);
    v5 = *a1;
    *a1 = v2;
    sub_1800CA7D0(&v5);
  }
  return a1;
}
