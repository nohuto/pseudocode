/*
 * XREFs of sub_180174CEA @ 0x180174CEA
 * Callers:
 *     <none>
 * Callees:
 *     _CxxThrowException @ 0x18014B90C (_CxxThrowException.c)
 */

void __fastcall __noreturn sub_180174CEA(__int64 a1, __int64 a2)
{
  operator delete(*(void **)(a2 + 128));
  throw;
}
