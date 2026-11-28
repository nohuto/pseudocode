/*
 * XREFs of sub_1803D45AF @ 0x1803D45AF
 * Callers:
 *     sub_1803D4608 @ 0x1803D4608 (sub_1803D4608.c)
 * Callees:
 *     _CxxThrowException @ 0x18014B90C (_CxxThrowException.c)
 *     sub_1802359A8 @ 0x1802359A8 (sub_1802359A8.c)
 */

void __fastcall __noreturn sub_1803D45AF(__int64 a1, __int64 a2)
{
  sub_1802359A8(*(__int64 ***)(a2 + 96), (_QWORD *)(a2 + 112), *(__int64 **)(a2 + 120));
  throw;
}
