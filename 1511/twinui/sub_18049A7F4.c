/*
 * XREFs of sub_18049A7F4 @ 0x18049A7F4
 * Callers:
 *     sub_18049A640 @ 0x18049A640 (sub_18049A640.c)
 * Callees:
 *     sub_180007414 @ 0x180007414 (sub_180007414.c)
 *     sub_1801EF018 @ 0x1801EF018 (sub_1801EF018.c)
 */

__int64 __fastcall sub_18049A7F4(__int64 a1, int a2, __int64 a3)
{
  sub_1801EF018(a1);
  *(_DWORD *)(a1 + 16) = a2;
  *(_QWORD *)a1 = off_180695698;
  *(_QWORD *)(a1 + 24) = a3;
  sub_180007414((_QWORD *)(a1 + 24));
  return a1;
}
