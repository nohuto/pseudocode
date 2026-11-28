/*
 * XREFs of sub_180233FB1 @ 0x180233FB1
 * Callers:
 *     <none>
 * Callees:
 *     _CxxThrowException @ 0x18014B90C (_CxxThrowException.c)
 *     sub_1802359A8 @ 0x1802359A8 (sub_1802359A8.c)
 */

void __fastcall __noreturn sub_180233FB1(__int64 a1, __int64 a2)
{
  sub_1802359A8(*(_QWORD *)(a2 + 96), a2 + 112, *(_QWORD *)(a2 + 120));
  throw;
}
