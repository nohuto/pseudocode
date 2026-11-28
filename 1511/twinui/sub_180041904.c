/*
 * XREFs of sub_180041904 @ 0x180041904
 * Callers:
 *     sub_180041878 @ 0x180041878 (sub_180041878.c)
 *     sub_1800530F4 @ 0x1800530F4 (sub_1800530F4.c)
 *     sub_1801E26A8 @ 0x1801E26A8 (sub_1801E26A8.c)
 * Callees:
 *     sub_180041950 @ 0x180041950 (sub_180041950.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180041904(__int64 *a1)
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
    if ( v3 == sub_180041950 )
      return sub_180041950(v1);
    else
      return v3(v1);
  }
  return result;
}
