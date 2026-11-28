/*
 * XREFs of sub_18028BCE7 @ 0x18028BCE7
 * Callers:
 *     <none>
 * Callees:
 *     _CxxThrowException @ 0x18014B90C (_CxxThrowException.c)
 */

void __fastcall __noreturn sub_18028BCE7(__int64 a1, __int64 a2)
{
  operator delete(*(void **)(a2 + 128));
  throw;
}
