/*
 * XREFs of sub_180375860 @ 0x180375860
 * Callers:
 *     <none>
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180375860(__int64 a1, unsigned int a2, __int64 a3, __int64 a4)
{
  return (*(__int64 (__fastcall **)(_QWORD, _QWORD, __int64, __int64))(**(_QWORD **)(a1 + 8) + 80LL))(
           *(_QWORD *)(a1 + 8),
           a2,
           a3,
           a4);
}
