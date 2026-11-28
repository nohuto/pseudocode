/*
 * XREFs of sub_180309AE4 @ 0x180309AE4
 * Callers:
 *     sub_18031FDE8 @ 0x18031FDE8 (sub_18031FDE8.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

_BOOL8 __fastcall sub_180309AE4(__int64 a1)
{
  __int64 v1; // rsi

  v1 = qword_180761C78;
  return (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)a1 + 280LL))(a1) == v1;
}
