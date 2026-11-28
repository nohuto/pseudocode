/*
 * XREFs of sub_180263680 @ 0x180263680
 * Callers:
 *     <none>
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180263680(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  return (*(__int64 (__fastcall **)(_QWORD, __int64, __int64, __int64))(**(_QWORD **)(a1 + 88) + 72LL))(
           *(_QWORD *)(a1 + 88),
           a2,
           a3,
           a4);
}
