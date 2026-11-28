/*
 * XREFs of sub_180375D90 @ 0x180375D90
 * Callers:
 *     <none>
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180375D90(__int64 a1, __int64 a2, __int64 a3)
{
  return (*(__int64 (__fastcall **)(__int64, __int64, __int64))(*(_QWORD *)(*(_QWORD *)(a1 + 8) + 176LL) + 64LL))(
           *(_QWORD *)(a1 + 8) + 176LL,
           a2,
           a3);
}
