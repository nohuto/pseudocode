/*
 * XREFs of sub_180218718 @ 0x180218718
 * Callers:
 *     sub_18021A300 @ 0x18021A300 (sub_18021A300.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

_BOOL8 __fastcall sub_180218718(__int64 a1)
{
  __int64 v1; // rsi

  v1 = qword_180761670;
  return (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)a1 + 280LL))(a1) == v1;
}
