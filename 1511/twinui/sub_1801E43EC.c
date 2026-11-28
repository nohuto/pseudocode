/*
 * XREFs of sub_1801E43EC @ 0x1801E43EC
 * Callers:
 *     unknown_libname_145 @ 0x18017644D (unknown_libname_145.c)
 * Callees:
 *     sub_180098030 @ 0x180098030 (sub_180098030.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1801E43EC(__int64 *a1)
{
  __int64 v1; // rbx
  __int64 (__fastcall *v2)(__int64); // rdi
  __int64 result; // rax

  v1 = *a1;
  if ( *a1 )
  {
    *a1 = 0LL;
    v2 = *(__int64 (__fastcall **)(__int64))(*(_QWORD *)v1 + 16LL);
    if ( v2 == sub_180098030 )
      return sub_180098030(v1);
    else
      return v2(v1);
  }
  return result;
}
