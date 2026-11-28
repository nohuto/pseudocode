/*
 * XREFs of sub_1803335C4 @ 0x1803335C4
 * Callers:
 *     sub_180333FC0 @ 0x180333FC0 (sub_180333FC0.c)
 * Callees:
 *     sub_180007414 @ 0x180007414 (sub_180007414.c)
 *     sub_1803336B4 @ 0x1803336B4 (sub_1803336B4.c)
 */

__int64 __fastcall sub_1803335C4(__int64 a1, unsigned int *a2, __int64 *a3)
{
  __int64 v6; // [rsp+40h] [rbp+18h] BYREF

  v6 = *a3;
  sub_180007414(&v6);
  return (unsigned __int8)sub_1803336B4(a1, *a2, &v6);
}
