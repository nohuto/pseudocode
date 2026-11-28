/*
 * XREFs of sub_18002A838 @ 0x18002A838
 * Callers:
 *     sub_180007DA8 @ 0x180007DA8 (sub_180007DA8.c)
 *     sub_180007E44 @ 0x180007E44 (sub_180007E44.c)
 * Callees:
 *     sub_18002ACB0 @ 0x18002ACB0 (sub_18002ACB0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_18002A838(__int64 *a1)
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
    if ( v3 == sub_18002ACB0 )
      return sub_18002ACB0(v1);
    else
      return v3(v1);
  }
  return result;
}
