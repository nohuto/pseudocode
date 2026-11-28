/*
 * XREFs of sub_1802DB2B0 @ 0x1802DB2B0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1802DB2B0(__int64 a1, __int64 a2, __int64 a3, unsigned int a4)
{
  return (*(__int64 (__fastcall **)(_QWORD, __int64, __int64, _QWORD))(**(_QWORD **)(a1 + 176) + 480LL))(
           *(_QWORD *)(a1 + 176),
           a2,
           a3,
           a4);
}
