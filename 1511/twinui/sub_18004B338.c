/*
 * XREFs of sub_18004B338 @ 0x18004B338
 * Callers:
 *     sub_1800554D0 @ 0x1800554D0 (sub_1800554D0.c)
 *     sub_1800B3218 @ 0x1800B3218 (sub_1800B3218.c)
 * Callees:
 *     sub_180007414 @ 0x180007414 (sub_180007414.c)
 *     sub_18013625C @ 0x18013625C (sub_18013625C.c)
 */

__int64 *__fastcall sub_18004B338(__int64 *a1, __int64 a2)
{
  __int64 v5; // [rsp+30h] [rbp+8h] BYREF

  if ( *a1 != a2 )
  {
    v5 = a2;
    sub_180007414(&v5);
    v5 = *a1;
    *a1 = a2;
    sub_18013625C(&v5);
  }
  return a1;
}
