/*
 * XREFs of sub_1800FB90C @ 0x1800FB90C
 * Callers:
 *     sub_180006510 @ 0x180006510 (sub_180006510.c)
 *     sub_18002923C @ 0x18002923C (sub_18002923C.c)
 *     sub_180114ED0 @ 0x180114ED0 (sub_180114ED0.c)
 *     sub_1803E96D8 @ 0x1803E96D8 (sub_1803E96D8.c)
 * Callees:
 *     sub_180007414 @ 0x180007414 (sub_180007414.c)
 *     sub_1800FB8C4 @ 0x1800FB8C4 (sub_1800FB8C4.c)
 */

__int64 *__fastcall sub_1800FB90C(__int64 *a1, __int64 a2)
{
  __int64 v5; // [rsp+30h] [rbp+8h] BYREF

  if ( *a1 != a2 )
  {
    v5 = a2;
    sub_180007414(&v5);
    v5 = *a1;
    *a1 = a2;
    sub_1800FB8C4(&v5);
  }
  return a1;
}
