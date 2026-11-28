/*
 * XREFs of sub_180590DD8 @ 0x180590DD8
 * Callers:
 *     sub_180208760 @ 0x180208760 (sub_180208760.c)
 *     sub_1804ACDE4 @ 0x1804ACDE4 (sub_1804ACDE4.c)
 *     sub_180576878 @ 0x180576878 (sub_180576878.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180590DD8(__int64 a1, int a2, __int64 a3, __int64 a4, __int64 a5)
{
  (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)a1 + 24LL))(a1, a5);
  *(_DWORD *)(a1 + 96) = a2;
  *(_QWORD *)(a1 + 88) = a4;
  return sub_1800C58B0(a1 + 104, a3, 0xFFFFFFFFFFFFFFFFuLL);
}
