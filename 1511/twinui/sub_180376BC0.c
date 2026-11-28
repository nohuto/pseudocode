/*
 * XREFs of sub_180376BC0 @ 0x180376BC0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180376BC0(__int64 a1, unsigned int a2, unsigned int a3, unsigned int a4)
{
  return (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, _QWORD))(*(_QWORD *)(*(_QWORD *)(a1 + 8) + 176LL) + 320LL))(
           *(_QWORD *)(a1 + 8) + 176LL,
           a2,
           a3,
           a4);
}
