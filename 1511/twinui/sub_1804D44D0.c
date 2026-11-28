/*
 * XREFs of sub_1804D44D0 @ 0x1804D44D0
 * Callers:
 *     sub_1804D5A40 @ 0x1804D5A40 (sub_1804D5A40.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1804D44D0(__int64 a1)
{
  __int64 v1; // rdi

  v1 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)a1 + 280LL))(a1);
  return (*(unsigned __int8 (__fastcall **)(__int64, __int64))(*(_QWORD *)v1 + 80LL))(v1, qword_180762640);
}
