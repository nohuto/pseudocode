/*
 * XREFs of sub_180105EA8 @ 0x180105EA8
 * Callers:
 *     sub_180143850 @ 0x180143850 (sub_180143850.c)
 *     sub_1801438E8 @ 0x1801438E8 (sub_1801438E8.c)
 * Callees:
 *     sub_18009B680 @ 0x18009B680 (sub_18009B680.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180105EA8(__int64 *a1)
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
    if ( v3 == sub_18009B680 )
      return sub_18009B680(v1);
    else
      return v3(v1);
  }
  return result;
}
