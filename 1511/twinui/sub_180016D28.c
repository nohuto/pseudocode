/*
 * XREFs of sub_180016D28 @ 0x180016D28
 * Callers:
 *     sub_1800D8BB0 @ 0x1800D8BB0 (sub_1800D8BB0.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_180016A14 @ 0x180016A14 (sub_180016A14.c)
 *     sub_180040F30 @ 0x180040F30 (sub_180040F30.c)
 *     sub_180048EA4 @ 0x180048EA4 (sub_180048EA4.c)
 */

__int64 __fastcall sub_180016D28(__int64 a1, __int64 a2)
{
  __int64 v4; // rbx
  char v5; // al
  __int64 v7; // [rsp+40h] [rbp+18h] BYREF

  v7 = 0LL;
  sub_180008184(&v7);
  sub_180048EA4(a2, &v7);
  v4 = v7;
  v5 = sub_180040F30(v7);
  LODWORD(v4) = sub_180016A14(a1, v4, v5, 0LL);
  sub_180008184(&v7);
  return (unsigned int)v4;
}
