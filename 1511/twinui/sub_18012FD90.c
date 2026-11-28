/*
 * XREFs of sub_18012FD90 @ 0x18012FD90
 * Callers:
 *     sub_18012F6E0 @ 0x18012F6E0 (sub_18012F6E0.c)
 *     sub_1801E3308 @ 0x1801E3308 (sub_1801E3308.c)
 *     sub_18027B470 @ 0x18027B470 (sub_18027B470.c)
 * Callees:
 *     sub_18012D090 @ 0x18012D090 (sub_18012D090.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_18012FD90(volatile signed __int32 **a1)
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
    if ( v3 == sub_18012D090 )
      return sub_18012D090(v1);
    else
      return v3(v1);
  }
  return result;
}
