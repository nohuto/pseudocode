/*
 * XREFs of sub_1800DA928 @ 0x1800DA928
 * Callers:
 *     sub_1800DA550 @ 0x1800DA550 (sub_1800DA550.c)
 *     sub_1800DA5EC @ 0x1800DA5EC (sub_1800DA5EC.c)
 * Callees:
 *     sub_1800DA970 @ 0x1800DA970 (sub_1800DA970.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1800DA928(__int64 *a1)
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
    if ( v3 == sub_1800DA970 )
      return sub_1800DA970(v1);
    else
      return v3(v1);
  }
  return result;
}
