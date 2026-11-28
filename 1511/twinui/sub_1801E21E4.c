/*
 * XREFs of sub_1801E21E4 @ 0x1801E21E4
 * Callers:
 *     sub_180173A0B @ 0x180173A0B (sub_180173A0B.c)
 * Callees:
 *     sub_1800DA1E0 @ 0x1800DA1E0 (sub_1800DA1E0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1801E21E4(volatile signed __int32 **a1)
{
  volatile signed __int32 *v1; // rbx
  __int64 (__fastcall *v2)(volatile signed __int32 *); // rdi
  __int64 result; // rax

  v1 = *a1;
  if ( *a1 )
  {
    *a1 = 0LL;
    v2 = *(__int64 (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v1 + 16LL);
    if ( v2 == sub_1800DA1E0 )
      return sub_1800DA1E0(v1);
    else
      return v2(v1);
  }
  return result;
}
