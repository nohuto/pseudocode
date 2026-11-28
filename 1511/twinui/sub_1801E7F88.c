/*
 * XREFs of sub_1801E7F88 @ 0x1801E7F88
 * Callers:
 *     sub_1801E7B70 @ 0x1801E7B70 (sub_1801E7B70.c)
 *     sub_1801E7C28 @ 0x1801E7C28 (sub_1801E7C28.c)
 * Callees:
 *     sub_180100CE8 @ 0x180100CE8 (sub_180100CE8.c)
 */

__int64 __fastcall sub_1801E7F88(__int64 a1)
{
  *(_DWORD *)(a1 + 12) = 1;
  *(_QWORD *)a1 = off_18065C2A8;
  *(_DWORD *)(a1 + 20) = 4;
  *(_QWORD *)(a1 + 24) = 0LL;
  sub_180100CE8();
  return a1;
}
