/*
 * XREFs of sub_180502210 @ 0x180502210
 * Callers:
 *     <none>
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_180502280 @ 0x180502280 (sub_180502280.c)
 */

__int64 __fastcall sub_180502210(_QWORD *a1, unsigned int a2, __int64 a3)
{
  __int64 result; // rax

  result = (*(__int64 (__fastcall **)(_QWORD *, __int64))(*a1 + 144LL))(a1, a3);
  if ( (int)result >= 0 )
    return sub_180502280(a1[5], a2, a3);
  return result;
}
