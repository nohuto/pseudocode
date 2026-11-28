/*
 * XREFs of sub_1801441A4 @ 0x1801441A4
 * Callers:
 *     sub_18004C840 @ 0x18004C840 (sub_18004C840.c)
 *     sub_1800E7620 @ 0x1800E7620 (sub_1800E7620.c)
 *     sub_1802CCDE0 @ 0x1802CCDE0 (sub_1802CCDE0.c)
 *     sub_1802CD1D0 @ 0x1802CD1D0 (sub_1802CD1D0.c)
 *     sub_1802CD548 @ 0x1802CD548 (sub_1802CD548.c)
 *     sub_1802CD760 @ 0x1802CD760 (sub_1802CD760.c)
 *     sub_1802CDB00 @ 0x1802CDB00 (sub_1802CDB00.c)
 *     sub_1802CF278 @ 0x1802CF278 (sub_1802CF278.c)
 * Callees:
 *     sub_1800A4DB0 @ 0x1800A4DB0 (sub_1800A4DB0.c)
 *     sub_1800E8500 @ 0x1800E8500 (sub_1800E8500.c)
 */

__int64 __fastcall sub_1801441A4(__int64 a1, __int64 a2)
{
  LPVOID v4; // rax

  v4 = sub_1800E8500();
  *(_QWORD *)(a1 + 8) = a2;
  *(_BYTE *)(a1 + 24) = 0;
  *(_DWORD *)a1 = 0;
  *(_QWORD *)(a1 + 16) = 0LL;
  *(_QWORD *)(a1 + 32) = 0LL;
  *(_QWORD *)(a1 + 40) = v4;
  *(_QWORD *)(a1 + 48) = 0LL;
  *(_DWORD *)(a1 + 56) = 0;
  *(_QWORD *)(a1 + 64) = a1;
  sub_1800A4DB0(a1 + 32);
  return a1;
}
