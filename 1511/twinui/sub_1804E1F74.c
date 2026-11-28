/*
 * XREFs of sub_1804E1F74 @ 0x1804E1F74
 * Callers:
 *     sub_1804E1F9C @ 0x1804E1F9C (sub_1804E1F9C.c)
 * Callees:
 *     _CxxThrowException @ 0x18014B90C (_CxxThrowException.c)
 *     sub_1804E2628 @ 0x1804E2628 (sub_1804E2628.c)
 */

void __fastcall __noreturn sub_1804E1F74(__int64 a1, __int64 a2)
{
  sub_1804E2628(a1, *(_QWORD *)(a2 + 112));
  throw;
}
