/*
 * XREFs of sub_180376980 @ 0x180376980
 * Callers:
 *     <none>
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180376980(__int64 a1, unsigned int a2, __int64 a3, unsigned int a4)
{
  return (*(__int64 (__fastcall **)(_QWORD, _QWORD, __int64, _QWORD))(**(_QWORD **)(a1 + 8) + 96LL))(
           *(_QWORD *)(a1 + 8),
           a2,
           a3,
           a4);
}
