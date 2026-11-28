/*
 * XREFs of sub_18013EBA0 @ 0x18013EBA0
 * Callers:
 *     sub_180028284 @ 0x180028284 (sub_180028284.c)
 *     sub_180028398 @ 0x180028398 (sub_180028398.c)
 *     sub_1800D5FD0 @ 0x1800D5FD0 (sub_1800D5FD0.c)
 * Callees:
 *     sub_1800F9600 @ 0x1800F9600 (sub_1800F9600.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_18013EBA0(volatile signed __int32 **a1)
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
    if ( v3 == sub_1800F9600 )
      return sub_1800F9600(v1);
    else
      return v3(v1);
  }
  return result;
}
