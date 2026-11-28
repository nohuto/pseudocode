/*
 * XREFs of sub_1800CF0A8 @ 0x1800CF0A8
 * Callers:
 *     sub_1800CEF90 @ 0x1800CEF90 (sub_1800CEF90.c)
 *     sub_1800CF0F0 @ 0x1800CF0F0 (sub_1800CF0F0.c)
 * Callees:
 *     sub_1800CA980 @ 0x1800CA980 (sub_1800CA980.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1800CF0A8(volatile signed __int32 **a1)
{
  volatile signed __int32 *v1; // rbx
  __int64 result; // rax
  __int64 (__fastcall *v3)(volatile signed __int32 *); // rdi

  v1 = *a1;
  result = 0LL;
  if ( *a1 )
  {
    *a1 = 0LL;
    v3 = *(__int64 (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v1 + 16LL);
    if ( v3 == sub_1800CA980 )
      return sub_1800CA980(v1);
    else
      return v3(v1);
  }
  return result;
}
