/*
 * XREFs of sub_18012BD70 @ 0x18012BD70
 * Callers:
 *     sub_18012B858 @ 0x18012B858 (sub_18012B858.c)
 *     sub_18012B904 @ 0x18012B904 (sub_18012B904.c)
 * Callees:
 *     sub_180096DE0 @ 0x180096DE0 (sub_180096DE0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_18012BD70(volatile signed __int32 **a1)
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
    if ( v3 == sub_180096DE0 )
      return sub_180096DE0(v1);
    else
      return v3(v1);
  }
  return result;
}
