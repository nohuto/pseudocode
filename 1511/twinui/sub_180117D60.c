/*
 * XREFs of sub_180117D60 @ 0x180117D60
 * Callers:
 *     sub_1800F0270 @ 0x1800F0270 (sub_1800F0270.c)
 * Callees:
 *     sub_180117DB0 @ 0x180117DB0 (sub_180117DB0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180117D60(__int64 a1)
{
  __int64 (__fastcall *v1)(__int64, __int64); // rdi
  __int64 result; // rax

  if ( a1 )
  {
    v1 = *(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)a1 + 16LL);
    if ( v1 == sub_180117DB0 )
      return sub_180117DB0(a1, 1LL);
    else
      return v1(a1, 1LL);
  }
  return result;
}
