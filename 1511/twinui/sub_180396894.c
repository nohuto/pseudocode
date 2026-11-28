/*
 * XREFs of sub_180396894 @ 0x180396894
 * Callers:
 *     sub_180397B00 @ 0x180397B00 (sub_180397B00.c)
 *     sub_1803A1750 @ 0x1803A1750 (sub_1803A1750.c)
 *     sub_1803AF3E0 @ 0x1803AF3E0 (sub_1803AF3E0.c)
 *     sub_1803BCAD0 @ 0x1803BCAD0 (sub_1803BCAD0.c)
 * Callees:
 *     sub_180007414 @ 0x180007414 (sub_180007414.c)
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 */

__int64 *__fastcall sub_180396894(__int64 *a1, __int64 a2)
{
  __int64 v5; // [rsp+30h] [rbp+8h] BYREF

  v5 = a2;
  sub_180007414(&v5);
  v5 = *a1;
  *a1 = a2;
  sub_180008184(&v5);
  return a1;
}
