/*
 * XREFs of sub_1803089FC @ 0x1803089FC
 * Callers:
 *     sub_18004C5A0 @ 0x18004C5A0 (sub_18004C5A0.c)
 *     sub_18030C530 @ 0x18030C530 (sub_18030C530.c)
 *     sub_180318A18 @ 0x180318A18 (sub_180318A18.c)
 *     sub_180318DA4 @ 0x180318DA4 (sub_180318DA4.c)
 *     sub_180389190 @ 0x180389190 (sub_180389190.c)
 *     sub_180397560 @ 0x180397560 (sub_180397560.c)
 * Callees:
 *     sub_180007414 @ 0x180007414 (sub_180007414.c)
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 */

__int64 *__fastcall sub_1803089FC(__int64 *a1, __int64 *a2)
{
  __int64 v2; // rbx
  __int64 v5; // [rsp+30h] [rbp+8h] BYREF

  v5 = *a2;
  v2 = v5;
  sub_180007414(&v5);
  v5 = *a1;
  *a1 = v2;
  sub_180008184(&v5);
  return a1;
}
