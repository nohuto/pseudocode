/*
 * XREFs of sub_180173A8B @ 0x180173A8B
 * Callers:
 *     <none>
 * Callees:
 *     _CxxThrowException @ 0x18014B90C (_CxxThrowException.c)
 */

void __fastcall __noreturn sub_180173A8B(__int64 a1, __int64 a2)
{
  operator delete(*(void **)(a2 + 80));
  throw;
}
