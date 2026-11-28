/*
 * XREFs of sub_1800CF738 @ 0x1800CF738
 * Callers:
 *     sub_18007CA24 @ 0x18007CA24 (sub_18007CA24.c)
 *     sub_1800CF478 @ 0x1800CF478 (sub_1800CF478.c)
 *     sub_1800CF830 @ 0x1800CF830 (sub_1800CF830.c)
 * Callees:
 *     sub_1800CF780 @ 0x1800CF780 (sub_1800CF780.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1800CF738(__int64 *a1)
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
    if ( v3 == sub_1800CF780 )
      return sub_1800CF780(v1);
    else
      return v3(v1);
  }
  return result;
}
