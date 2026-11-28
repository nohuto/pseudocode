/*
 * XREFs of sub_18012655C @ 0x18012655C
 * Callers:
 *     sub_180125348 @ 0x180125348 (sub_180125348.c)
 *     sub_1801255B8 @ 0x1801255B8 (sub_1801255B8.c)
 * Callees:
 *     sub_1800AFB80 @ 0x1800AFB80 (sub_1800AFB80.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_18012655C(volatile signed __int32 **a1)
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
    if ( v3 == sub_1800AFB80 )
      return sub_1800AFB80(v1);
    else
      return v3(v1);
  }
  return result;
}
