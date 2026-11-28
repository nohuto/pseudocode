/*
 * XREFs of sub_1804D4948 @ 0x1804D4948
 * Callers:
 *     sub_1804D79A0 @ 0x1804D79A0 (sub_1804D79A0.c)
 * Callees:
 *     sub_1800B7AE8 @ 0x1800B7AE8 (sub_1800B7AE8.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 *__fastcall sub_1804D4948(__int64 *a1, __int64 *a2, __int64 *a3)
{
  __int64 v5; // rdi

  sub_1800B7AE8(a1, a2);
  v5 = *a3;
  a1[1] = *a3;
  if ( v5 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 8LL))(v5);
  return a1;
}
