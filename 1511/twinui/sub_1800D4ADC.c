/*
 * XREFs of sub_1800D4ADC @ 0x1800D4ADC
 * Callers:
 *     sub_1800D477C @ 0x1800D477C (sub_1800D477C.c)
 *     sub_1800D4810 @ 0x1800D4810 (sub_1800D4810.c)
 * Callees:
 *     sub_1800D4B30 @ 0x1800D4B30 (sub_1800D4B30.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1800D4ADC(__int64 *a1)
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
    if ( v3 == sub_1800D4B30 )
      return sub_1800D4B30(v1);
    else
      return v3(v1);
  }
  return result;
}
