/*
 * XREFs of sub_18002B09C @ 0x18002B09C
 * Callers:
 *     sub_18002ADD4 @ 0x18002ADD4 (sub_18002ADD4.c)
 *     sub_18002AE90 @ 0x18002AE90 (sub_18002AE90.c)
 * Callees:
 *     sub_18002B0F0 @ 0x18002B0F0 (sub_18002B0F0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_18002B09C(__int64 *a1)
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
    if ( v3 == sub_18002B0F0 )
      return sub_18002B0F0(v1);
    else
      return v3(v1);
  }
  return result;
}
