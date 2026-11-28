/*
 * XREFs of sub_18013EFDC @ 0x18013EFDC
 * Callers:
 *     sub_18013EDB0 @ 0x18013EDB0 (sub_18013EDB0.c)
 *     sub_18013EE4C @ 0x18013EE4C (sub_18013EE4C.c)
 * Callees:
 *     sub_1800FA170 @ 0x1800FA170 (sub_1800FA170.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_18013EFDC(volatile signed __int32 **a1)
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
    if ( v3 == sub_1800FA170 )
      return sub_1800FA170(v1);
    else
      return v3(v1);
  }
  return result;
}
