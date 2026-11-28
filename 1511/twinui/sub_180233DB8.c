/*
 * XREFs of sub_180233DB8 @ 0x180233DB8
 * Callers:
 *     <none>
 * Callees:
 *     _CxxThrowException @ 0x18014B90C (_CxxThrowException.c)
 */

void __fastcall __noreturn sub_180233DB8(__int64 a1, __int64 a2)
{
  operator delete(*(void **)(a2 + 64));
  throw;
}
