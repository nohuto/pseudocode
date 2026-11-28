/*
 * XREFs of sub_1804D4364 @ 0x1804D4364
 * Callers:
 *     sub_1804D67A0 @ 0x1804D67A0 (sub_1804D67A0.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

_BOOL8 __fastcall sub_1804D4364(__int64 a1)
{
  __int64 v1; // rsi

  v1 = qword_180762660;
  return (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)a1 + 280LL))(a1) == v1;
}
