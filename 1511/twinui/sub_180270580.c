/*
 * XREFs of sub_180270580 @ 0x180270580
 * Callers:
 *     <none>
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180270580(__int64 a1, unsigned int a2, __int64 a3)
{
  return (*(__int64 (__fastcall **)(_QWORD, _QWORD, __int64))(**(_QWORD **)(a1 + 88) + 88LL))(
           *(_QWORD *)(a1 + 88),
           a2,
           a3);
}
