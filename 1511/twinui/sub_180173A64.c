/*
 * XREFs of sub_180173A64 @ 0x180173A64
 * Callers:
 *     <none>
 * Callees:
 *     _CxxThrowException @ 0x18014B90C (_CxxThrowException.c)
 */

void __fastcall __noreturn sub_180173A64(__int64 a1, __int64 a2)
{
  operator delete(*(void **)(a2 + 72));
  throw;
}
