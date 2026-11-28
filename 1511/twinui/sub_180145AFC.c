/*
 * XREFs of sub_180145AFC @ 0x180145AFC
 * Callers:
 *     sub_18000E42C @ 0x18000E42C (sub_18000E42C.c)
 *     sub_1800ABCF4 @ 0x1800ABCF4 (sub_1800ABCF4.c)
 *     sub_1801E36F8 @ 0x1801E36F8 (sub_1801E36F8.c)
 *     sub_1802906A4 @ 0x1802906A4 (sub_1802906A4.c)
 * Callees:
 *     sub_180044DF0 @ 0x180044DF0 (sub_180044DF0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180145AFC(volatile signed __int32 **a1)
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
    if ( v3 == sub_180044DF0 )
      return sub_180044DF0(v1);
    else
      return v3(v1);
  }
  return result;
}
