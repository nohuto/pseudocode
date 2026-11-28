/*
 * XREFs of sub_1802DA680 @ 0x1802DA680
 * Callers:
 *     <none>
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1802DA680(__int64 a1, unsigned int a2, __int64 a3)
{
  return (*(__int64 (__fastcall **)(_QWORD, _QWORD, __int64))(**(_QWORD **)(a1 + 184) + 256LL))(
           *(_QWORD *)(a1 + 184),
           a2,
           a3);
}
