/*
 * XREFs of sub_180302FE0 @ 0x180302FE0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180302FE0(__int64 a1, __int64 a2, __int64 a3)
{
  return (*(__int64 (__fastcall **)(_QWORD, __int64, __int64))(a1 + 24))(
           *(_QWORD *)(a1 + 16) + *(int *)(a1 + 32),
           a2,
           a3);
}
