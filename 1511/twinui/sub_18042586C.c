/*
 * XREFs of sub_18042586C @ 0x18042586C
 * Callers:
 *     sub_180425A10 @ 0x180425A10 (sub_180425A10.c)
 *     sub_180425A90 @ 0x180425A90 (sub_180425A90.c)
 *     unknown_libname_406 @ 0x180425B05 (unknown_libname_406.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 (**__fastcall sub_18042586C(_QWORD *a1))(void)
{
  __int64 v1; // rdi
  __int64 (**result)(void); // rax

  v1 = a1[1];
  result = off_180689CE8;
  *a1 = off_180689CE8;
  if ( v1 )
    return (__int64 (**)(void))(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v1 + 16LL))(v1);
  return result;
}
