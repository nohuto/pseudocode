/*
 * XREFs of sub_1804FFA90 @ 0x1804FFA90
 * Callers:
 *     sub_180502E80 @ 0x180502E80 (sub_180502E80.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_180501370 @ 0x180501370 (sub_180501370.c)
 */

__int64 __fastcall sub_1804FFA90(_QWORD *a1, __int64 a2)
{
  __int64 result; // rax
  __int64 v5; // r9

  result = (*(__int64 (__fastcall **)(_QWORD *, __int64))(*a1 + 144LL))(a1, a2);
  if ( (int)result >= 0 )
  {
    LOBYTE(v5) = 1;
    return sub_180501370(a1[5], 0LL, a2, v5);
  }
  return result;
}
