/*
 * XREFs of sub_1800FD10C @ 0x1800FD10C
 * Callers:
 *     sub_1800FCF54 @ 0x1800FCF54 (sub_1800FCF54.c)
 *     sub_1800FD02C @ 0x1800FD02C (sub_1800FD02C.c)
 * Callees:
 *     sub_180090870 @ 0x180090870 (sub_180090870.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1800FD10C(volatile signed __int32 **a1)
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
    if ( v3 == sub_180090870 )
      return sub_180090870(v1);
    else
      return v3(v1);
  }
  return result;
}
