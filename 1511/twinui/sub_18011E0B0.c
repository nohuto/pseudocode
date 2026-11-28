/*
 * XREFs of sub_18011E0B0 @ 0x18011E0B0
 * Callers:
 *     sub_18000C910 @ 0x18000C910 (sub_18000C910.c)
 *     sub_18000CC80 @ 0x18000CC80 (sub_18000CC80.c)
 *     sub_1801089B0 @ 0x1801089B0 (sub_1801089B0.c)
 *     sub_180108A50 @ 0x180108A50 (sub_180108A50.c)
 * Callees:
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_18011E120 @ 0x18011E120 (sub_18011E120.c)
 */

__int64 __fastcall sub_18011E0B0(int a1, int a2, int a3, int a4)
{
  int v4; // eax
  unsigned int v5; // ebx
  _UNKNOWN *retaddr; // [rsp+48h] [rbp+0h]

  v4 = sub_18011E120(a1, a2, a3, a4);
  v5 = v4;
  if ( v4 < 0 )
    sub_1800E45D0(
      (int)retaddr,
      99,
      (int)"shell\\twinui\\experiencemanagers\\lib\\experiencemanageranimationhelper.cpp",
      v4);
  return v5;
}
