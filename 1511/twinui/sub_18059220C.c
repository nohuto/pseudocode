/*
 * XREFs of sub_18059220C @ 0x18059220C
 * Callers:
 *     sub_180552C70 @ 0x180552C70 (sub_180552C70.c)
 *     sub_180552EFC @ 0x180552EFC (sub_180552EFC.c)
 * Callees:
 *     sub_180591F20 @ 0x180591F20 (sub_180591F20.c)
 *     sub_180592088 @ 0x180592088 (sub_180592088.c)
 *     sub_1805921BC @ 0x1805921BC (sub_1805921BC.c)
 */

char __fastcall sub_18059220C(__int64 a1)
{
  char v1; // bl
  __int64 v3; // [rsp+30h] [rbp+8h] BYREF

  v3 = a1;
  sub_180591F20((int *)&v3, 0);
  v1 = 0;
  if ( !(_DWORD)v3 && sub_180592088() && (sub_1805921BC(&v3) < 0 || (v3 & 4) == 0) )
    return 1;
  return v1;
}
