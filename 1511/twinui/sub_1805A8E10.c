/*
 * XREFs of sub_1805A8E10 @ 0x1805A8E10
 * Callers:
 *     <none>
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1805A8E10(__int64 a1, __int64 a2, __int64 a3, unsigned int a4)
{
  return (*(__int64 (__fastcall **)(__int64, __int64, __int64, _QWORD))(*(_QWORD *)(a1 - 16) + 96LL))(
           a1 - 16,
           a2,
           a3,
           a4);
}
