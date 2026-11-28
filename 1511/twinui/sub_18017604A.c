/*
 * XREFs of sub_18017604A @ 0x18017604A
 * Callers:
 *     <none>
 * Callees:
 *     _CxxThrowException @ 0x18014B90C (_CxxThrowException.c)
 */

void __fastcall __noreturn sub_18017604A(__int64 a1, __int64 a2)
{
  operator delete(*(void **)(a2 + 80));
  throw;
}
