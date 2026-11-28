/*
 * XREFs of sub_1801749AE @ 0x1801749AE
 * Callers:
 *     <none>
 * Callees:
 *     _CxxThrowException @ 0x18014B90C (_CxxThrowException.c)
 */

void __fastcall __noreturn sub_1801749AE(__int64 a1, __int64 a2)
{
  operator delete(*(void **)(a2 + 80));
  throw;
}
