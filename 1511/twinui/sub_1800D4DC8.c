/*
 * XREFs of sub_1800D4DC8 @ 0x1800D4DC8
 * Callers:
 *     sub_1800D4C9C @ 0x1800D4C9C (sub_1800D4C9C.c)
 *     sub_1800D4D34 @ 0x1800D4D34 (sub_1800D4D34.c)
 * Callees:
 *     sub_1800D4E10 @ 0x1800D4E10 (sub_1800D4E10.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1800D4DC8(__int64 *a1)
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
    if ( v3 == sub_1800D4E10 )
      return sub_1800D4E10(v1);
    else
      return v3(v1);
  }
  return result;
}
