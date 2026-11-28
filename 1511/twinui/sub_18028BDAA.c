/*
 * XREFs of sub_18028BDAA @ 0x18028BDAA
 * Callers:
 *     sub_18028BDD4 @ 0x18028BDD4 (sub_18028BDD4.c)
 * Callees:
 *     _CxxThrowException @ 0x18014B90C (_CxxThrowException.c)
 */

void __fastcall __noreturn sub_18028BDAA(__int64 a1, __int64 a2)
{
  operator delete(*(void **)(a2 + 80));
  throw;
}
