/*
 * XREFs of sub_1802D43B8 @ 0x1802D43B8
 * Callers:
 *     sub_1802D4560 @ 0x1802D4560 (sub_1802D4560.c)
 *     sub_1802D45A0 @ 0x1802D45A0 (sub_1802D45A0.c)
 * Callees:
 *     sub_1800E4E50 @ 0x1800E4E50 (sub_1800E4E50.c)
 */

void __fastcall sub_1802D43B8(__int64 a1)
{
  *(_QWORD *)a1 = &off_18066F290;
  *(_QWORD *)(a1 + 8) = off_18066F260;
  sub_1800E4E50((void **)(a1 + 24));
  *(_DWORD *)(a1 + 20) = -1073741823;
}
