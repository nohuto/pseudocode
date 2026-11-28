/*
 * XREFs of sub_180026E80 @ 0x180026E80
 * Callers:
 *     sub_180024660 @ 0x180024660 (sub_180024660.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180026E80(__int64 a1)
{
  return (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)(a1 - 16) + 64LL))(a1 - 16);
}
