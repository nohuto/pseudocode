/*
 * XREFs of sub_1804E0AEC @ 0x1804E0AEC
 * Callers:
 *     sub_1804E0C30 @ 0x1804E0C30 (sub_1804E0C30.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

_BOOL8 __fastcall sub_1804E0AEC(__int64 a1)
{
  __int64 v1; // rsi

  v1 = qword_180762648;
  return (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)a1 + 280LL))(a1) == v1;
}
