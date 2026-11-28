/*
 * XREFs of sub_1802CE430 @ 0x1802CE430
 * Callers:
 *     <none>
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1802CE430(__int64 a1, _QWORD *a2)
{
  *a2 = 0LL;
  return (*(__int64 (__fastcall **)(_QWORD, __int64, __int64, _QWORD *))(**(_QWORD **)(a1 + 24) + 8LL))(
           *(_QWORD *)(a1 + 24),
           a1 + 32,
           96LL,
           a2);
}
