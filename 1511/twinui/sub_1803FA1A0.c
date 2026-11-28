/*
 * XREFs of sub_1803FA1A0 @ 0x1803FA1A0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1803FA1A0(__int64 a1, __int64 a2, unsigned int a3, __int64 a4)
{
  return (*(__int64 (__fastcall **)(_QWORD, __int64, _QWORD, __int64))(**(_QWORD **)(a1 + 24) + 40LL))(
           *(_QWORD *)(a1 + 24),
           a2,
           a3,
           a4);
}
