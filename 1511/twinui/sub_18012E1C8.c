/*
 * XREFs of sub_18012E1C8 @ 0x18012E1C8
 * Callers:
 *     sub_1800BECEC @ 0x1800BECEC (sub_1800BECEC.c)
 *     sub_1801F16DC @ 0x1801F16DC (sub_1801F16DC.c)
 *     sub_180204B48 @ 0x180204B48 (sub_180204B48.c)
 *     sub_18022473C @ 0x18022473C (sub_18022473C.c)
 *     sub_18027DA48 @ 0x18027DA48 (sub_18027DA48.c)
 * Callees:
 *     sub_180007414 @ 0x180007414 (sub_180007414.c)
 *     sub_1800CA7D0 @ 0x1800CA7D0 (sub_1800CA7D0.c)
 */

__int64 *__fastcall sub_18012E1C8(__int64 *a1, __int64 *a2)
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
