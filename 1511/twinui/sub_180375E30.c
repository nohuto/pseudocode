/*
 * XREFs of sub_180375E30 @ 0x180375E30
 * Callers:
 *     <none>
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180375E30(__int64 a1, unsigned int a2, __int64 a3)
{
  return (*(__int64 (__fastcall **)(__int64, _QWORD, __int64))(*(_QWORD *)(*(_QWORD *)(a1 + 8) + 176LL) + 128LL))(
           *(_QWORD *)(a1 + 8) + 176LL,
           a2,
           a3);
}
