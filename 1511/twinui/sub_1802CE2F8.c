/*
 * XREFs of sub_1802CE2F8 @ 0x1802CE2F8
 * Callers:
 *     sub_1802CE260 @ 0x1802CE260 (sub_1802CE260.c)
 * Callees:
 *     sub_18004D728 @ 0x18004D728 (sub_18004D728.c)
 *     sub_1800F83FC @ 0x1800F83FC (sub_1800F83FC.c)
 */

__int64 __fastcall sub_1802CE2F8(__int64 a1)
{
  sub_18004D728(a1);
  *(_QWORD *)a1 = &off_18060DC08;
  *(_QWORD *)(a1 + 8) = off_18060DBE8;
  *(_QWORD *)(a1 + 16) = off_18060DBC0;
  *(_QWORD *)(a1 + 24) = off_18060DB98;
  *(_QWORD *)(a1 + 40) = 0LL;
  *(_QWORD *)(a1 + 48) = 0LL;
  sub_1800F83FC((_QWORD *)(a1 + 56), 0LL);
  *(_DWORD *)(a1 + 64) = 0;
  return a1;
}
