/*
 * XREFs of sub_1800137F0 @ 0x1800137F0
 * Callers:
 *     sub_180013440 @ 0x180013440 (sub_180013440.c)
 *     sub_180013770 @ 0x180013770 (sub_180013770.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1800137F0(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 result; // rax

  result = 2147943568LL;
  if ( *(_QWORD *)(a1 + 40) )
    return (***(__int64 (__fastcall ****)(_QWORD, __int64, __int64))(a1 + 40))(*(_QWORD *)(a1 + 40), a2, a3);
  return result;
}
