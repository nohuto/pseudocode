/*
 * XREFs of sub_1800D3870 @ 0x1800D3870
 * Callers:
 *     sub_1800D37DC @ 0x1800D37DC (sub_1800D37DC.c)
 *     sub_180144F88 @ 0x180144F88 (sub_180144F88.c)
 * Callees:
 *     sub_1800D38C0 @ 0x1800D38C0 (sub_1800D38C0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1800D3870(__int64 *a1)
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
    if ( v3 == sub_1800D38C0 )
      return sub_1800D38C0(v1);
    else
      return v3(v1);
  }
  return result;
}
