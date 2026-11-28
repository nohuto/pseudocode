/*
 * XREFs of sub_180047384 @ 0x180047384
 * Callers:
 *     sub_180011110 @ 0x180011110 (sub_180011110.c)
 *     sub_1801E4494 @ 0x1801E4494 (sub_1801E4494.c)
 * Callees:
 *     sub_1800473F0 @ 0x1800473F0 (sub_1800473F0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180047384(__int64 *a1)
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
    if ( v3 == sub_1800473F0 )
      return sub_1800473F0(v1);
    else
      return v3(v1);
  }
  return result;
}
