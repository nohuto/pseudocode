/*
 * XREFs of sub_18012DD60 @ 0x18012DD60
 * Callers:
 *     sub_180042888 @ 0x180042888 (sub_180042888.c)
 *     sub_1800EFD80 @ 0x1800EFD80 (sub_1800EFD80.c)
 * Callees:
 *     sub_180097310 @ 0x180097310 (sub_180097310.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_18012DD60(__int64 *a1)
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
    if ( v3 == sub_180097310 )
      return sub_180097310(v1);
    else
      return v3(v1);
  }
  return result;
}
