/*
 * XREFs of sub_1800555A4 @ 0x1800555A4
 * Callers:
 *     sub_1800558F0 @ 0x1800558F0 (sub_1800558F0.c)
 *     sub_180055B70 @ 0x180055B70 (sub_180055B70.c)
 *     sub_180055DC4 @ 0x180055DC4 (sub_180055DC4.c)
 *     sub_1800591D4 @ 0x1800591D4 (sub_1800591D4.c)
 *     sub_1801E4554 @ 0x1801E4554 (sub_1801E4554.c)
 * Callees:
 *     sub_180055760 @ 0x180055760 (sub_180055760.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1800555A4(__int64 *a1)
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
    if ( v3 == sub_180055760 )
      return sub_180055760(v1);
    else
      return v3(v1);
  }
  return result;
}
