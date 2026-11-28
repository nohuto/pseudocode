/*
 * XREFs of sub_1801E4440 @ 0x1801E4440
 * Callers:
 *     unknown_libname_144 @ 0x18017642F (unknown_libname_144.c)
 * Callees:
 *     sub_180098B70 @ 0x180098B70 (sub_180098B70.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1801E4440(__int64 *a1)
{
  __int64 v1; // rbx
  __int64 (__fastcall *v2)(__int64); // rdi
  __int64 result; // rax

  v1 = *a1;
  if ( *a1 )
  {
    *a1 = 0LL;
    v2 = *(__int64 (__fastcall **)(__int64))(*(_QWORD *)v1 + 16LL);
    if ( v2 == sub_180098B70 )
      return sub_180098B70(v1);
    else
      return v2(v1);
  }
  return result;
}
