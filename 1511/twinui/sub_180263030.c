/*
 * XREFs of sub_180263030 @ 0x180263030
 * Callers:
 *     <none>
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180263030(__int64 a1, unsigned int a2, unsigned int a3, __int64 a4)
{
  return (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, __int64))(**(_QWORD **)(a1 + 88) + 128LL))(
           *(_QWORD *)(a1 + 88),
           a2,
           a3,
           a4);
}
