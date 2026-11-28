/*
 * XREFs of sub_1803803DC @ 0x1803803DC
 * Callers:
 *     sub_1803823BC @ 0x1803823BC (sub_1803823BC.c)
 *     sub_180384164 @ 0x180384164 (sub_180384164.c)
 * Callees:
 *     sub_180007414 @ 0x180007414 (sub_180007414.c)
 *     sub_18038080C @ 0x18038080C (sub_18038080C.c)
 */

__int64 __fastcall sub_1803803DC(_QWORD *a1, __int64 a2, __int64 *a3)
{
  __int64 v4; // rdx
  __int64 v6; // [rsp+30h] [rbp+8h] BYREF

  v6 = *a3;
  sub_180007414(&v6);
  return sub_18038080C(*a1, v4, &v6);
}
