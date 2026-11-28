/*
 * XREFs of sub_1801DC490 @ 0x1801DC490
 * Callers:
 *     sub_180033C00 @ 0x180033C00 (sub_180033C00.c)
 *     sub_1801E3A68 @ 0x1801E3A68 (sub_1801E3A68.c)
 *     sub_180361944 @ 0x180361944 (sub_180361944.c)
 *     sub_180361BC0 @ 0x180361BC0 (sub_180361BC0.c)
 *     sub_1803621D4 @ 0x1803621D4 (sub_1803621D4.c)
 *     sub_180362300 @ 0x180362300 (sub_180362300.c)
 *     sub_18036256C @ 0x18036256C (sub_18036256C.c)
 * Callees:
 *     sub_1801231A8 @ 0x1801231A8 (sub_1801231A8.c)
 */

void *__fastcall sub_1801DC490(__int64 a1)
{
  void *v1; // rbx

  v1 = (void *)(a1 - 8);
  sub_1801231A8(a1, 16LL, *(_DWORD *)(a1 - 8), (__int64 (__fastcall *)(__int64))sub_180033B50);
  operator delete(v1);
  return v1;
}
