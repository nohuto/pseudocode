/*
 * XREFs of sub_180044DA0 @ 0x180044DA0
 * Callers:
 *     sub_180044C2C @ 0x180044C2C (sub_180044C2C.c)
 *     sub_180044CC8 @ 0x180044CC8 (sub_180044CC8.c)
 * Callees:
 *     sub_180044DF0 @ 0x180044DF0 (sub_180044DF0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180044DA0(__int64 *a1)
{
  __int64 v1; // rbx
  __int64 result; // rax
  __int64 (__fastcall *v3)(__int64); // rdi

  v1 = *a1;
  result = 0LL;
  if ( *a1 )
  {
    *a1 = 0LL;
    v3 = *(__int64 (__fastcall **)(__int64))(*(_QWORD *)v1 + 16LL);
    if ( v3 == sub_180044DF0 )
      return sub_180044DF0(v1);
    else
      return v3(v1);
  }
  return result;
}
