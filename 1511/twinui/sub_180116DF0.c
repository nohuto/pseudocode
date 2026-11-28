/*
 * XREFs of sub_180116DF0 @ 0x180116DF0
 * Callers:
 *     sub_180116CB4 @ 0x180116CB4 (sub_180116CB4.c)
 *     sub_180116D4C @ 0x180116D4C (sub_180116D4C.c)
 * Callees:
 *     sub_180116E70 @ 0x180116E70 (sub_180116E70.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180116DF0(__int64 *a1)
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
    if ( v3 == sub_180116E70 )
      return sub_180116E70(v1);
    else
      return v3(v1);
  }
  return result;
}
