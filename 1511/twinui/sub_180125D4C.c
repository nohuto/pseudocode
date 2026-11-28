/*
 * XREFs of sub_180125D4C @ 0x180125D4C
 * Callers:
 *     sub_1800D5928 @ 0x1800D5928 (sub_1800D5928.c)
 *     sub_180125CDC @ 0x180125CDC (sub_180125CDC.c)
 *     sub_1805298B0 @ 0x1805298B0 (sub_1805298B0.c)
 * Callees:
 *     sub_180125DC0 @ 0x180125DC0 (sub_180125DC0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180125D4C(__int64 *a1)
{
  __int64 v1; // rbx
  __int64 result; // rax
  __int64 (__fastcall *v3)(__int64); // rdi

  v1 = *a1;
  result = 0LL;
  if ( *a1 )
  {
    *a1 = 0LL;
    v3 = *(__int64 (__fastcall **)(__int64))(*(_QWORD *)v1 + 16LL);
    if ( v3 == sub_180125DC0 )
      return sub_180125DC0(v1);
    else
      return v3(v1);
  }
  return result;
}
