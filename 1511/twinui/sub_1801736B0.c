/*
 * XREFs of sub_1801736B0 @ 0x1801736B0
 * Callers:
 *     <none>
 * Callees:
 *     _CxxThrowException @ 0x18014B90C (_CxxThrowException.c)
 */

void __fastcall __noreturn sub_1801736B0(__int64 a1, __int64 a2)
{
  operator delete(*(void **)(a2 + 128));
  throw;
}
