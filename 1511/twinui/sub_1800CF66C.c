/*
 * XREFs of sub_1800CF66C @ 0x1800CF66C
 * Callers:
 *     sub_1800CF540 @ 0x1800CF540 (sub_1800CF540.c)
 *     sub_1800CF5D8 @ 0x1800CF5D8 (sub_1800CF5D8.c)
 * Callees:
 *     sub_1800CEE00 @ 0x1800CEE00 (sub_1800CEE00.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1800CF66C(volatile signed __int32 **a1)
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
    if ( v3 == sub_1800CEE00 )
      return sub_1800CEE00(v1);
    else
      return v3(v1);
  }
  return result;
}
