/*
 * XREFs of sub_180427BD0 @ 0x180427BD0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180427BD0(__int64 a1, unsigned int a2, __int64 a3)
{
  return (*(__int64 (__fastcall **)(_QWORD, _QWORD, __int64))(**(_QWORD **)(a1 + 232) + 24LL))(
           *(_QWORD *)(a1 + 232),
           a2,
           a3);
}
