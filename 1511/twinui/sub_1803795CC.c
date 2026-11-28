/*
 * XREFs of sub_1803795CC @ 0x1803795CC
 * Callers:
 *     sub_18037A810 @ 0x18037A810 (sub_18037A810.c)
 * Callees:
 *     sub_180007414 @ 0x180007414 (sub_180007414.c)
 *     sub_18037A1C8 @ 0x18037A1C8 (sub_18037A1C8.c)
 */

__int64 __fastcall sub_1803795CC(_QWORD *a1, __int64 a2, __int64 *a3)
{
  __int64 v4; // rdx
  __int64 v6; // [rsp+30h] [rbp+8h] BYREF

  v6 = *a3;
  sub_180007414(&v6);
  return sub_18037A1C8(*a1, v4, &v6);
}
